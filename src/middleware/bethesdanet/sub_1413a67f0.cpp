// name: bnet::NewSessionUpgradeRequest_1413a67f0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a67f0: allocate 0x23040 bytes, construct via sub_141414f30, store result and vtable-like slot into a1.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(int);
extern "C" void* bnet_SessionUpgradeRequest_ctor(void*, void*, void*);  // 141414f30
extern "C" void bnet_DeleteRequest_a6e50(char* a1);  // 1413a6e50

extern "C" void* sub_1413a67f0(void** out /* src: GUESS (medium) */, void** sessionRef /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    *out = bnet_SessionUpgradeRequest_ctor(memory, *sessionRef, callback);
    out[1] = (void*)bnet_DeleteRequest_a6e50;
    return out;
}
