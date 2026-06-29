#ifndef _KWOPMAP
#define _KWOPMAP

#include <pdp/cpu.h>
#include <pdp/instruction_double.h>
#include <pdp/gs.h>

kwfunarg instruction_double[] = {
	[1] = pdp11_mov
};


kwfun group_s[] = {
	[0] = pdp11_halt
};
#endif
