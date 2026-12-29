// name: bnet::Catalog::NewItemResponse  // src: GUESS (confidence: medium) (allocate 0x1598 bytes via DAT_143356368, zero them, tail-call fk11::fk11 on the buffer)
// sub_141442ea0: allocate 0x1598 bytes via DAT_143356368, zero them, tail-call sub_141443200 on the buffer.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" long long bnet_Catalog_ItemDetails_ctor(void*);  // 141443200

extern "C" long long sub_141442ea0() {
    void* p = g_bnet_ModDetails_dtor_pItem(0x1598);
    crt_memset(p, 0, 0x1598);
    return bnet_Catalog_ItemDetails_ctor(p);
}
