// name: bnet_std::Functional::NewCallable_14145e7a0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 0x10-byte object, sets the vtable, copies *a1 into +8, and installs the final vtable.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b1db88[];
extern "C" char DAT_141b1dba8[];

extern "C" void** sub_14145e7a0(void** callback /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b1db88;
    r[1] = *callback;
    *r = DAT_141b1dba8;
    return r;
}
