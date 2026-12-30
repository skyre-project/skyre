// name: bnet_std::Functional::NewCallable_14147f170  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte object via the IAT allocator, sets vtable 0x141b211c0, copies *a1 to +8, then sets vtable 0x141b211e0.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b211c0[];
extern "C" char DAT_141b211e0[];

extern "C" void** sub_14147f170(void** source /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(16);
    *r = bnet_std_Functional_SecureSocket_OnTcpConnected_Base_vftable;
    r[1] = *source;
    *r = bnet_std_Functional_SecureSocket_OnTcpConnected_vftable;
    return r;
}
