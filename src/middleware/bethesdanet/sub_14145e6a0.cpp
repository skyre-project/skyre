// name: bnet_std::Functional::NewCallable_14145e6a0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte object (vtbl + copied pointer) via the allocator pointer and returns it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char vtbl_141b1da88[];
extern "C" char vtbl_141b1daa8[];

extern "C" void* sub_14145e6a0(void** callback /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(16);
    *result = vtbl_141b1da88;
    result[1] = *callback;
    *result = vtbl_141b1daa8;
    return result;
}
