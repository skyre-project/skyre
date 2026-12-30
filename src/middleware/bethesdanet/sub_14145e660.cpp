// name: bnet_std::Functional::NewCallable_14145e660  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte object, sets vtable 0x141b1d900 then 0x141b1d920, copies *a1 into slot [1].
#include "global_names.h"  // global names
extern "C" char DAT_141b1d900[];
extern "C" char DAT_141b1d920[];
extern "C" void* DAT_143356368;

extern "C" void** sub_14145e660(void** callback /* src: GUESS (medium) */) {
    void** result = (void**)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x10);
    *result = DAT_141b1d900;
    result[1] = *callback;
    *result = DAT_141b1d920;
    return result;
}
