// name: bnet_std::Functional::NewCallable_14147f230  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte object {vtbl, *a1} via IAT allocator, sets vtable 0x141b210e0 last, returns it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b210c0[];
extern "C" char DAT_141b210e0[];

extern "C" void** sub_14147f230(void** source /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b210c0;
    r[1] = *source;
    *r = DAT_141b210e0;
    return r;
}
