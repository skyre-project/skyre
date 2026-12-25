// name: bnet::AllocateZeroed  // src: GUESS (confidence: medium) (Allocates a size-prefixed byte buffer via the global allocator, stores the size in the header and zeroes the payload)
// Allocates a size-prefixed byte buffer via the global allocator, stores the size in the header and zeroes the payload.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" unsigned char* sub_14133e600(long long a1) {
    unsigned long long* v2 = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(a1 + 8);
    *v2 = a1;
    unsigned char* result = (unsigned char*)(v2 + 1);
    unsigned char* end = result + a1;
    for (unsigned char* i = result; i < end; ++i) {
        if (i)
            *i = 0;
    }
    return result;
}
