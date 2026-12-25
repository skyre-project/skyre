// name: bnet::NewZeroed_0x40_141369c50  // src: GUESS (confidence: medium) (allocates 0x40 bytes and clears them)
// sub_141369c50: allocate 0x40-byte block via DAT_143356368, zero its eight qwords, return it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_141369c50(void) {
    unsigned long long* r = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x40);
    r[0] = 0;
    r[1] = 0;
    r[2] = 0;
    r[3] = 0;
    r[4] = 0;
    r[5] = 0;
    r[6] = 0;
    r[7] = 0;
    return r;
}
