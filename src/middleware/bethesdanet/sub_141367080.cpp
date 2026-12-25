// name: bnet::NewZeroed_0x40_141367080  // src: GUESS (confidence: medium) (allocates 0x40 bytes and clears them)
// sub_141367080: allocate 0x40-byte block via global allocator pointer, zero all 8 qwords, return it
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_141367080() {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x40);
    result[0] = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    result[4] = 0;
    result[5] = 0;
    result[6] = 0;
    result[7] = 0;
    return result;
}
