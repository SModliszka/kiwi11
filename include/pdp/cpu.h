#ifndef _KWCPU
#define _KWCPU

#include <kwtypes.h>

struct cpu {
	word r[8];
};


typedef struct {
	struct cpu cpu;
	byte ram[200];
	byte halt;
} ctx_t;

typedef void (*kwfun)(ctx_t*);
typedef void (*kwfunarg)(ctx_t*, word);

void kw_cpuinit(ctx_t *ctx);
void kw_cpustep(ctx_t *ctx);
void kw_cpudecode(ctx_t *ctx, word fetch);

#endif
