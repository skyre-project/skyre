// name: bnet_std::Functional::NewCallable_14147f270  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// sub_14147f270: allocate 0x10-byte object, set vtable, copy *a1 into +8, reset vtable.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b21180[];
extern "C" char DAT_141b211a0[];

extern "C" void** sub_14147f270(void** source /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = DAT_141b21180;
    result[1] = *source;
    *result = bnet_std_Functional_SecureSocket_OnHandshakeStep_vftable;
    return result;
}
