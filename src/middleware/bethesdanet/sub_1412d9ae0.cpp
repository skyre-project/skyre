// name: bnet::Mods::NewSearchCuratedListsRequest_1412d9ae0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1412d9ae0: alloc 0x23040 via IAT, then tail-call sub_141369f40(block, *a1, a2, a3)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_ListCuratedContentRequest_ctor(void* blk, unsigned int v, void* options, void* callback);  // 141369f40

extern "C" void* sub_1412d9ae0(unsigned int* a1, void* options /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_ListCuratedContentRequest_ctor(p, *a1, options, callback);
}
