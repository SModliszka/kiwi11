#include <stdio.h>
#include <string.h>

#include <pdp/cpu.h>

static byte globmem[] = {
	//0002, 0020,
	//0100, 0022,
	0300, 0025, 0010, 0000,
	0000, 0000
};

int main(void) {
	ctx_t sys;

	memcpy(sys.ram, globmem, sizeof(globmem));

	kw_cpuinit(&sys);

	kw_cpustep(&sys);
	kw_cpustep(&sys);

	printf("pdp-11:\n");
	printf("r0: %o\n", sys.cpu.r[0]);
	printf("r1: %o\n", sys.cpu.r[1]);
	printf("r2: %o\n", sys.cpu.r[2]);
	printf("r3: %o\n", sys.cpu.r[3]);
	printf("r4: %o\n", sys.cpu.r[4]);
	printf("r5: %o\n", sys.cpu.r[5]);
	printf("sp: %o\n", sys.cpu.r[6]);
	printf("pc: %o\n", sys.cpu.r[7]);

	return 0;
}
