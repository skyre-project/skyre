// name: bnet_std::Functional::NewCallable_14145e520  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_14145e520: allocate 0x10-byte object with vtable 0x141b1d9c0/9e0, copy *a1 into +8, return it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" char DAT_141b1d9c0[];
extern "C" char DAT_141b1d9e0[];

extern "C" void* sub_14145e520(void** callback /* src: GUESS (medium) */) {
    void* r = g_bnet_ModDetails_dtor_pItem(0x10);
    *(char**)r = DAT_141b1d9c0;
    ((void**)r)[1] = *callback;
    *(char**)r = bnet_std_Functional_WebSocket_OnReceive_vftable;
    return r;
}
