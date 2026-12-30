// name: bnet::Mods::NewSearchCollectionRequest_1412d98c0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1412d98c0: allocate 0x23040 bytes via IAT allocator, then tail-call sub_141368680(alloc, *a1, a2, a3).
#include "global_names.h"  // global names
extern "C" long long bnet_Mods_SearchCollectionRequest_ctor_68680(void* p, unsigned int v, long long query, long long contentType);  // 141368680
extern "C" char DAT_143356368[];

extern "C" long long sub_1412d98c0(unsigned int* a1, long long query /* src: GUESS (medium) */, long long contentType /* src: GUESS (medium) */) {
    void* p = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    return bnet_Mods_SearchCollectionRequest_ctor_68680(p, *a1, query, contentType);
}
