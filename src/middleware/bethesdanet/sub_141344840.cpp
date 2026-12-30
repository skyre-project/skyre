// name: bnet::NewCopy8  // src: GUESS (confidence: medium) (Allocates 8 bytes via the global allocator pointer, copies *a1 into it, returns the block)
// Allocates 8 bytes via the global allocator pointer, copies *a1 into it, returns the block.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned __int64);

extern "C" unsigned __int64* sub_141344840(unsigned __int64* source /* src: GUESS (medium) */) {
    unsigned __int64* result = (unsigned __int64*)g_bnet_ModDetails_dtor_pItem(8);
    *result = *source;
    return result;
}
