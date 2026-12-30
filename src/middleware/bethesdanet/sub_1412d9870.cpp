// name: bnet::Mods::NewSearchCollectionRequest_1412d9870  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1412d9870: allocate 0x23040 bytes via the global allocator pointer, then tail-call sub_141368680(block, *a1, a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_SearchCollectionRequest_ctor_68680(void* p, unsigned int v, void* query, void* contentType);  // 141368680

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d9870(unsigned int* a1, void* query /* src: GUESS (medium) */, void* contentType /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_SearchCollectionRequest_ctor_68680(requestMem, *a1, query, contentType);
}
