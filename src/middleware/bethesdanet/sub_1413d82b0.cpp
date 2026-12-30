// name: bnet::Catalog::NewListCategoryPathChildrenRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from its answer handler)
// sub_1413d82b0: allocate 0x23040 bytes via the global allocator, then tail-call sub_14143edc0(block, a1, a2)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" long long bnet_Catalog_ListCategoryChildrenRequest_ctor(void* a, void* b, void* c);  // 14143edc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413d82b0(void* options /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned int))(*(void**)g_bnet_ModDetails_dtor_pItem))(0x23040u);
    return bnet_Catalog_ListCategoryChildrenRequest_ctor(memory, options, callback);
}
