// name: bnet_std::Functional::NewCallable_14145e5a0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_14145e5a0: allocate 0x10-byte object, set vtable, copy *a1 into +8, set final vtable
#include "global_names.h"  // global names
extern "C" char DAT_141b1db08[];
extern "C" char DAT_141b1db28[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_14145e5a0(void** callback /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b1db08;
    r[1] = *callback;
    *r = bnet_std_Functional_WebSocket_OnHandshakeSent_vftable;
    return r;
}
