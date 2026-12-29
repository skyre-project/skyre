// name: bnet::Catalog::NewCategoryPathByIdRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from key category_id)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d8330: allocate 0x23040 bytes via IAT slot, then tail-call sub_14143d850(ptr, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int size);
extern "C" void* bnet_Catalog_ListCategoryPathRequest_ctor_3d850(void* a, void* b, long long c);  // 14143d850

extern "C" void* sub_1413d8330(void** a1, long long callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Catalog_ListCategoryPathRequest_ctor_3d850(memory, *a1, callback);
}
