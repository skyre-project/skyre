// name: bnet::NewSessionResumeRequest_1413cad90  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// sub_1413cad90: allocate 0x23048 bytes via IAT allocator, then tail-call sub_141414190(block, *a1, a2)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_SessionResumeRequest_ctor(void* blk, void* a, long long b);  // 141414190

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413cad90(void** a1, long long callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23048);
    return bnet_SessionResumeRequest_ctor(memory, *a1, callback);
}
