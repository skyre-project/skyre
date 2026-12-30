// name: bnet::Mods::NewGetCollectionRequest_1412d8970  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1412d8970: allocate 0x23040 via IAT pointer, then tail-call sub_1413560f0(mem, a1, a2)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_GetCollectionRequest_ctor_560f0(void*, long long, long long);  // 1413560f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d8970(long long collectionInfo /* src: GUESS (medium) */, long long contentType /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_GetCollectionRequest_ctor_560f0(requestMem, collectionInfo, contentType);
}
