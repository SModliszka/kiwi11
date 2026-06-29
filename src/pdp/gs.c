#include <pdp/gs.h>

#include <kwtypes.h>
#include <stdio.h>

void pdp11_halt(ctx_t* ctx) {
	ctx->halt = 1;
	printf("halt :)\n");
}
