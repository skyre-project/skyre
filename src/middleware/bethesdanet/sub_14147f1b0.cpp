// name: bnet_std::Functional::NewCallable_14147f1b0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_14147f1b0: allocate 0x10-byte object, set vtable, copy *a1 into +8, final vtable.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b212c0[];
extern "C" char DAT_141b212e0[];

extern "C" void* sub_14147f1b0(void** source /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = DAT_141b212c0;
    result[1] = *source;
    *result = DAT_141b212e0;
    return result;
}
