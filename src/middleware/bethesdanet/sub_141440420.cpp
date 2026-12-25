// name: bnet::NewZeroed_0x20  // src: GUESS (confidence: medium) (Allocates 0x20 bytes via the global allocator pointer and zeroes the four qwords)
// Allocates 0x20 bytes via the global allocator pointer and zeroes the four qwords.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_141440420() {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x20);
    result[0] = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    return result;
}
