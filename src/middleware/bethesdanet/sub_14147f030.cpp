// name: bnet_std::Functional::NewCallable_14147f030  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b21200[];
extern "C" char DAT_141b21220[];

extern "C" void* sub_14147f030(void** a1) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *(void* volatile*)r = DAT_141b21200;
    r[1] = *a1;
    *r = bnet_std_Functional_SecureSocket_OnPieceSent_vftable;
    return r;
}
