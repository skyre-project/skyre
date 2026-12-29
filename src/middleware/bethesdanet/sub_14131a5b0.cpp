// name: bnet::AuthInfo::Clone_14131a5b0  // src: GUESS (confidence: medium) (allocates 0x458 bytes and copies the authentication data)
// sub_14131a5b0: allocate 0x458-byte object via global allocator, run init sub_14131a7e0, set vtable, return it.
#include "global_names.h"  // global names
extern "C" void* bnet_AuthInfo_ctor_1a7e0(void* self, void* other);  // 14131a7e0
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141aea380[];

extern "C" void* sub_14131a5b0(void* other /* src: GUESS (medium) */) {
    char* v2 = (char*)g_bnet_ModDetails_dtor_pItem(0x458);
    bnet_AuthInfo_ctor_1a7e0(v2, other);
    *(void**)v2 = bnet_EpicExternalAuthInfo_vftable;
    return v2;
}
