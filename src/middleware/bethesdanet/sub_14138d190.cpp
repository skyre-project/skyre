// name: bnet_std::Functional::NewCallable_14138d190  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte object via the global allocator, sets vtable BD8, copies *a1 into slot 1, then sets vtable BF8.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" char DAT_141b00bd8[];
extern "C" char DAT_141b00bf8[];

extern "C" void** sub_14138d190(void** source /* src: GUESS (medium) */) {
    void** r = (void**)((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x10);
    *r = DAT_141b00bd8;
    r[1] = *source;
    *r = bnet_std_Functional_OnResumed_vftable;
    return r;
}
