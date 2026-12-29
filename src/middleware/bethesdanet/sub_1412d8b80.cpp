// name: bnet::Mods::NewGetCuratedListRequest_1412d8b80  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// allocates 0x23040 bytes via a global function pointer, then tail-calls sub_141359b30 with the block, *a1, a2, a3
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* bnet_ListCuratedRequest_ctor(void* p, unsigned int v, void* a, void* b);  // 141359b30

extern "C" void* sub_1412d8b80(unsigned int* a1, void* options /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_ListCuratedRequest_ctor(p, *a1, options, callback);
}
