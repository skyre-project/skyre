// name: bnet::Catalog::NewCatalogResponse  // src: GUESS (confidence: medium) (Allocate 0x5618-byte block via IAT allocator, zero it, tail-call InitSparseContainerHeaders(block))
// Allocate 0x5618-byte block via IAT allocator, zero it, tail-call sub_1412a1310(block).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" long long bnet_Catalog_Bundle_ctor(void*);  // 1412a1310

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14143f540(void) {
    void* bundle = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x5618u);
    crt_memset(bundle, 0, 0x5618u);
    return bnet_Catalog_Bundle_ctor(bundle);
}
