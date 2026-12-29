// name: bnet::AuthInfo::CloneOwned_14131b370  // src: GUESS (confidence: medium) (allocates 0x458 bytes, copies the authentication data and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x458-byte object, initializes it, and writes {object, thunk} into the out-pair.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141aea368[];
extern "C" void bnet_AuthInfo_ctor_1a7e0(void* self, void* arg);  // 14131a7e0
extern "C" void* bnet_DeleteObject_1a4d0(void* self);  // 14131a4d0

extern "C" void* sub_14131b370(void* other /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    char* memory = (char*)g_bnet_ModDetails_dtor_pItem(0x458);
    bnet_AuthInfo_ctor_1a7e0(memory, other);
    *(void**)memory = bnet_SteamExternalAuthInfo_vftable;
    *out = memory;
    out[1] = (void*)bnet_DeleteObject_1a4d0;
    return out;
}
