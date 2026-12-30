// name: bnet_std::Functional::NewCallable_14145e4e0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte object with two vtable pointers, copying *a1 into slot +8.
#include "global_names.h"  // global names
extern "C" char DAT_141b1d940[];
extern "C" char DAT_141b1d960[];
extern "C" void* DAT_143356368;

extern "C" void** sub_14145e4e0(void** callback /* src: GUESS (medium) */) {
    void** result = (void**)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x10);
    *result = DAT_141b1d940;
    result[1] = *callback;
    *result = bnet_std_Functional_OnPongSent_vftable;
    return result;
}
