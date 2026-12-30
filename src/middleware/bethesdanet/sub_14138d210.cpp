// name: bnet_std::Functional::NewCallable_14138d210  // src: GUESS (confidence: medium) (allocates a 0x10-byte callable, stores the value and sets its vtable)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b00b58[];
extern "C" char DAT_141b00b78[];

extern "C" void** sub_14138d210(void** source /* src: GUESS (medium) */) {
    void** r = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *r = DAT_141b00b58;
    r[1] = *source;
    *r = bnet_std_Functional_SubscribeSent_vftable;
    return r;
}
