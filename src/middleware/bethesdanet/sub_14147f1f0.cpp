// name: bnet_std::Functional::NewCallable_14147f1f0  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
// Allocates a 16-byte object (vtable + captured qword from *a1) and returns it.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b21140[];
extern "C" char DAT_141b21160[];

extern "C" void** sub_14147f1f0(void** source /* src: GUESS (medium) */) {
    void** result = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *result = DAT_141b21140;
    result[1] = *source;
    *result = bnet_std_Functional_SecureSocket_OnTokenReceived_vftable;
    return result;
}
