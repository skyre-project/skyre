// name: bnet::AuthInfo::Clone_14131a5f0  // src: GUESS (confidence: medium) (allocates 0x458 bytes and copies the authentication data)
// sub_14131a5f0: allocate 0x458-byte object, run sub_14131a7e0 init, set vtable, return object.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void bnet_AuthInfo_ctor_1a7e0(void*, void*);  // 14131a7e0
extern "C" char DAT_141aea390[];

extern "C" void* sub_14131a5f0(void* other /* src: GUESS (medium) */) {
    char* obj = (char*)g_bnet_ModDetails_dtor_pItem(0x458);
    bnet_AuthInfo_ctor_1a7e0(obj, other);
    *(void**)obj = bnet_GogExternalAuthInfo_vftable;
    return obj;
}
