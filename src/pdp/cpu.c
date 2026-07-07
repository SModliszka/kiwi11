#include <stdio.h>
#include <pdp/cpu.h>
#include <opmap.h>

#include <helpers/fetch.h>


void kw_cpuinit(ctx_t *ctx) {
	ctx->cpu.r[0] = 0;
	ctx->cpu.r[1] = 0;
	ctx->cpu.r[2] = 0;
	ctx->cpu.r[3] = 0;
	ctx->cpu.r[4] = 0;
	ctx->cpu.r[5] = 0;

	ctx->cpu.r[6] = 0;
	ctx->cpu.r[7] = 0;

	ctx->halt = 0;
}


void kw_cpustep(ctx_t *ctx) {
	word opcode;

	if(ctx->halt) return;

	word fetch = KWFETCH(ctx->ram, ctx->cpu.r[7]);
	ctx->cpu.r[7] += 2;

	// comprueba si el opcode esta en el grupo "double"
	opcode = fetch >> 12;

	if(instruction_double[opcode] != NULL) {
		instruction_double[opcode](ctx, fetch);
		return;
	}

	// comprueba si el opcode esta en el grupo "no_operands"
	opcode = fetch & 0x7;

	if(group_s[opcode] == NULL) return;
	group_s[opcode](ctx);
}

/*

*/
