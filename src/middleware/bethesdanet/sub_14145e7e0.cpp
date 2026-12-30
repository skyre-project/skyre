// name: bnet_std::Functional::Callable::New_14145e7e0  // src: GUESS (confidence: medium) (allocates 0x10 bytes, sets the vtable 141b1d890 and stores the value)
// sub_14145e7e0: allocate 0x10-byte object, set vtable at +0, copy *a1 into +8.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b1d8a8[];

extern "C" void** sub_14145e7e0(void** callback /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b1d8a8;
    r[1] = *callback;
    return r;
}
