// name: bnet_std::Functional::NewCallable_14138d1d0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte object via the global allocator, sets vtables, copies *a1 into slot 1.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b00b18[];
extern "C" char DAT_141b00b38[];

extern "C" void** sub_14138d1d0(void** source /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b00b18;
    r[1] = *source;
    *r = DAT_141b00b38;
    return r;
}
