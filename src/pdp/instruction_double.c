#include <stdio.h>

#include <pdp/instruction_double.h>
#include <pdp/modes.h>
#include <helpers/fetch.h>


void pdp11_mov(ctx_t* ctx, word fetch) {
	word src = KWGET_SRC(fetch);
	word dst = KWGET_DST(fetch);


	word temp = read_with_mode(ctx, src);
	ctx->cpu.r[dst] = temp;
}
