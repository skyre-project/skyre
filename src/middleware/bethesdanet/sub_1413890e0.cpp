// name: bnet::NewSessionUpgradeRequest_1413890e0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1413890e0: allocate 0x23040 bytes via IAT allocator, then tail-call sub_141414f30(block, *a1, a2)
#include "global_names.h"  // global names
extern "C" long long bnet_SessionUpgradeRequest_ctor(void* a, void* b, void* c);  // 141414f30
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long sub_1413890e0(void** source /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_SessionUpgradeRequest_ctor(v, *source, callback);
}
