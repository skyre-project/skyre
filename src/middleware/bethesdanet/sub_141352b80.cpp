// name: bnet::NewZeroed_0x18_141352b80  // src: GUESS (confidence: medium) (allocates 0x18 bytes and clears them: an empty vector)
// Allocates a 0x18-byte block via the global allocator pointer, zero-fills it, returns it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_141352b80() {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x18);
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    return result;
}
