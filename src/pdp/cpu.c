#include <stdio.h>
#include <pdp/cpu.h>

#include <helpers/fetch.h>

void kw_cpuinit(ctx_t *ctx) {
	ctx->cpu.r0 = 0;
	ctx->cpu.r1 = 0;
	ctx->cpu.r2 = 0;
	ctx->cpu.r3 = 0;
	ctx->cpu.r4 = 0;
	ctx->cpu.r5 = 0;

	ctx->cpu.sp = 0;
	ctx->cpu.pc = 0;
}


void kw_cpustep(ctx_t *ctx) {
	word fetch = KWFETCH(ctx->ram, ctx->cpu.pc);

	printf("word: %o\n\n", fetch);
}

