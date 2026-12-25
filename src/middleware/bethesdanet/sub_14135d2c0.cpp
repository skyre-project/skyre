// name: bnet::NewZeroed_0x40_14135d2c0  // src: GUESS (confidence: medium) (allocates 0x40 bytes and clears them)
// sub_14135d2c0: allocates 0x40 bytes via the global allocator pointer and zeroes all eight qwords.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long* sub_14135d2c0(void) {
    long long* r = (long long*)g_bnet_ModDetails_dtor_pItem(0x40);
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
