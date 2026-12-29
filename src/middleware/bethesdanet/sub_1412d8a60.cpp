// name: bnet::Mods::NewGetContentRequest_1412d8a60  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1412d8a60: allocate 0x23040 bytes via global allocator pointer, then forward (result, a1, a2) to sub_141357630.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Mods_GetContentRequest_ctor_57630(void*, void*, void*);  // 141357630

extern "C" void* sub_1412d8a60(void* a1, void* contentType /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_GetContentRequest_ctor_57630(p, a1, contentType);
}
