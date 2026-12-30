// name: bnet::NewPair_141427060  // src: GUESS (confidence: medium) (allocates 16 bytes and copies two values into them)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141427060: allocate 16 bytes via the allocator pointer and copy the 16-byte source object into it.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
typedef void* (*alloc16_fn)(size_t);
extern "C" unsigned long long* sub_141427060(unsigned long long* source /* src: GUESS (high) */) {
    unsigned long long* result = (unsigned long long*)((alloc16_fn)g_bnet_ModDetails_dtor_pItem)(16);
    unsigned long long second = source[1];
    result[0] = source[0];
    result[1] = second;
    return result;
}
