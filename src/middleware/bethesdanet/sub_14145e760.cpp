// name: bnet_std::Functional::NewCallable_14145e760  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte object via the IAT allocator, sets its vtable, copies *a1 into slot 1, and returns it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b1dc08[];
extern "C" char DAT_141b1dc28[];

extern "C" void** sub_14145e760(void** callback /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = DAT_141b1dc08;
    result[1] = *callback;
    *result = DAT_141b1dc28;
    return result;
}
