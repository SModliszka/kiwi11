#ifndef _KIWI11_CPU
#define _KIWI11_CPU

#include <kwtypes.h>

struct cpu {
	word r0, r1, r2, r3, r4, r5;
	word sp, pc;
};


typedef struct {
	struct cpu cpu;
	byte ram[200];
} ctx_t;

void kw_cpuinit(ctx_t *ctx);
void kw_cpustep(ctx_t *ctx);


#endif
