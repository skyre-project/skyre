// name: bnet::Catalog::NewListCategoryPathRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" __int64 bnet_Catalog_ListCategoryPathRequest_ctor_3d6d0(void* a, __int64 b, __int64 c);  // 14143d6d0

// Allocates 0x23040 bytes via the indirect allocator and tail-calls sub_14143d6d0 with (block, *a1, contentType).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413d82f0(__int64* a1, __int64 contentType /* src: GUESS (medium) */) {
    void* memory = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040u);
    return bnet_Catalog_ListCategoryPathRequest_ctor_3d6d0(memory, *a1, contentType);
}
