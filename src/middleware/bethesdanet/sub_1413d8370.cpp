// name: bnet::Catalog::NewCategoryPathByAliasRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from key category_alias)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocate 0x23040 bytes via the global allocator pointer, then tail-call sub_14143d4b0(block, a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Catalog_ListCategoryPathRequest_ctor_3d4b0(void* p, long long alias, long long callback);  // 14143d4b0

extern "C" long long sub_1413d8370(long long alias /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Catalog_ListCategoryPathRequest_ctor_3d4b0(memory, alias, callback);
}
