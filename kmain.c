/* kmain.c — Strict C90 freestanding 64-bit kernel entry point kmain */

#define COM1_THR ((unsigned short)0x03F8U)
#define COM1_LSR ((unsigned short)0x03FDU)
#define VGA_TEXT_BASE ((volatile unsigned short *)0x000B8000UL)

/* External linker symbol declarations */
extern void kmain(void);

static void io_outb(unsigned short port, unsigned char val) {
	__asm__ __volatile__ (
			"outb %0, %1"
			:
			: "a" (val), "Nd" (port)
			: "memory"
	);
}

static unsigned char io_inb(unsigned short port) {
	unsigned char ret;
	__asm__ __volatile__ (
			"inb %1, %0"
			: "=a" (ret)
			: "Nd" (port)
			: "memory"
	);
	return ret;
}

static void serial_putc(char c) {
	while ((io_inb(COM1_LSR) & (unsigned char) 0x20U) == 0U) {
		/* wait for Transmitter Holding Register empty */
	}
	io_outb(COM1_THR, (unsigned char) c);
}

static void serial_puts(const char *s) {
	unsigned int i = 0U;
	while (s[i] != '\0') {
		serial_putc(s[i]);
		i += 1U;
	}
}

void kmain(void) {
	volatile unsigned char *status_ptr = (volatile unsigned char*) 0x00000501UL;

	*status_ptr = (unsigned char) 'K';
	VGA_TEXT_BASE[16] = (unsigned short) 0x2F4BU; /* 'K' */
	VGA_TEXT_BASE[17] = (unsigned short) 0x2F36U; /* '6' */

	serial_puts("KMAIN_64\r\n");

	for (;;) {
		__asm__ __volatile__ ("cli\n\thlt" : : : "memory");
	}
}
