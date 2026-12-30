// name: bnet_std::Functional::NewCallable_14147f0f0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_14147f0f0: allocating ctor, 16-byte object {vtbl, *a1}; returns the new object.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b21240[];
extern "C" char DAT_141b21260[];

extern "C" void** sub_14147f0f0(void** source /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(16);
    result[0] = DAT_141b21240;
    result[1] = source[0];
    result[0] = bnet_std_Functional_SecureSocket_OnEncryptedReceived_vftable;
    return result;
}
