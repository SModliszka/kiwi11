#ifndef _KWHELPER_FETCH
#define _KWHELPER_FETCH

#include <kwtypes.h>


#define KWFETCH(M, R) \
	((M)[(R) + 1] << 8) | (M)[(R)]

#endif
