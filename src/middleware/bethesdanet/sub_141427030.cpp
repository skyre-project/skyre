// name: bnet::NewPair_141427030  // src: GUESS (confidence: medium) (allocates 16 bytes and copies two values into them)
// Allocates a 16-byte block via the IAT allocator and copies the 16-byte source into it.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;

extern "C" unsigned long long* sub_141427030(unsigned long long* source /* src: GUESS (high) */) {
    unsigned long long* result = (unsigned long long*)((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x10);
    unsigned long long v = source[1];
    result[0] = source[0];
    result[1] = v;
    return result;
}
