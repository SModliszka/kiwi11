#include <pdp/instruction_double.h>

#include <stdio.h>


void pdp11_mov(ctx_t* ctx, word fetch) {
	word src = fetch & 0x7;
	word dst = (fetch >> 6) & 0x7;

	ctx->cpu.r[src] = ctx->cpu.r[dst];
}
