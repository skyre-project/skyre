// name: bnet::Mods::NewListCategoriesRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_1412d8e90: allocate 0x23040 bytes via IAT allocator, then tail-call sub_14135fbb0(block, a1, a2)
#include "global_names.h"  // global names
extern "C" long long bnet_Mods_ListCategoriesRequest_ctor(void* block, long long a1, long long callbackRef);  // 14135fbb0
extern "C" void* (*DAT_143356368)(unsigned int size);

extern "C" long long sub_1412d8e90(long long a1, long long callbackRef /* src: GUESS (medium) */) {
    void* v4 = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_ListCategoriesRequest_ctor(v4, a1, callbackRef);
}
