// name: bnet::Mods::NewSearchCuratedListsRequest_1412d9a90  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d9a90: allocate 0x23040 bytes via IAT allocator, then tail-call sub_141369f40(alloc, *a1, a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_ListCuratedContentRequest_ctor(void* p, unsigned int v, __int64 a, __int64 b);  // 141369f40

extern "C" __int64 sub_1412d9a90(unsigned int* a1, __int64 options /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_ListCuratedContentRequest_ctor(memory, *a1, options, callback);
}
