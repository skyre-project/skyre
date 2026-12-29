// name: bnet::Catalog::NewCategoryPathByExternalIdRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from key catalog_external_id)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d83b0: allocate 0x23040 bytes via the global allocator pointer, then tail-call sub_14143d5c0(mem, a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Catalog_ListCategoryPathRequest_ctor_3d5c0(void* p, long long externalId, long long callback);  // 14143d5c0

extern "C" long long sub_1413d83b0(long long externalId /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Catalog_ListCategoryPathRequest_ctor_3d5c0(memory, externalId, callback);
}
