#include <stdio.h>
#include <string.h>

#include <pdp/cpu.h>

static byte globmem[] = {
	0044, 0000
};

int main(void) {
	ctx_t sys;

	memcpy(sys.ram, globmem, sizeof(globmem));

	kw_cpuinit(&sys);

	kw_cpustep(&sys);

	printf("pdp-11:\n");
	printf("r0: %o\n", sys.cpu.r0);
	printf("r1: %o\n", sys.cpu.r1);
	printf("r2: %o\n", sys.cpu.r2);
	printf("r3: %o\n", sys.cpu.r3);
	printf("r4: %o\n", sys.cpu.r4);
	printf("r5: %o\n", sys.cpu.r5);
	printf("sp: %o\n", sys.cpu.sp);
	printf("pc: %o\n", sys.cpu.pc);
	return 0;
}
