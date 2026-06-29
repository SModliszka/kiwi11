#ifndef _KWGS_H
#define _KWGS_H

#include <pdp/cpu.h>
#include <kwtypes.h>

void pdp11_halt(ctx_t*);
void pdp11_wait(ctx_t*);
void pdp11_rti(ctx_t*);
void pdp11_bpt(ctx_t*);
void pdp11_iot(ctx_t*);
void pdp11_reset(ctx_t*);
void pdp11_rtt(ctx_t*);

#endif 
