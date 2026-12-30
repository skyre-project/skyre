// name: bnet_std::Functional::NewCallable_14147f0b0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocate 16-byte {vtbl, *a1} via indirect allocator, set vtbl twice, return it.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" char off_141B21380[];
extern "C" char off_141B213A0[];

extern "C" void** sub_14147f0b0(void** source /* src: GUESS (medium) */) {
    void** r = (void**)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x10);
    *r = off_141B21380;
    r[1] = *source;
    *r = off_141B213A0;
    return r;
}
