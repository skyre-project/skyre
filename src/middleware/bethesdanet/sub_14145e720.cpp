// name: bnet_std::Functional::NewCallable_14145e720  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141b1db48[];
extern "C" char DAT_141b1db68[];

extern "C" void* sub_14145e720(void** callback /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b1db48;
    r[1] = *callback;
    *r = bnet_std_Functional_WebSocket_OnHandshakeReceived_vftable;
    return r;
}
