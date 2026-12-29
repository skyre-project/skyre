// name: bnet::Mods::NewGetCuratedListRequest_1412d8bd0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d8bd0: allocate 0x23040 bytes via import pointer, then tail-call sub_141359b30(alloc, *a1, a2, a3)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" long long bnet_ListCuratedRequest_ctor(void* a, unsigned int b, long long c, long long d);  // 141359b30

extern "C" long long sub_1412d8bd0(unsigned int* a1, long long options /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    return bnet_ListCuratedRequest_ctor(memory, *a1, options, callback);
}
