#ifndef _KWHELPER_FETCH
#define _KWHELPER_FETCH

#include <kwtypes.h>


#define KWFETCH(M, R) \
	((M)[(R) + 1] << 8) | (M)[(R)]

#define KWGET_SRC(F) (((F) >> 6) & 077)
#define KWGET_DST(F) ((F) & 077)

#endif
