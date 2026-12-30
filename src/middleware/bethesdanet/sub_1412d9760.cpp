// name: bnet::Mods::NewSearchContentListRequest_1412d9760  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from error text of SearchContentRequest)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_SearchContentListRequest_ctor(void*, unsigned int, void*, void*);  // 141367380

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d9760(unsigned int* a1, void* query /* src: GUESS (medium) */, void* contentType /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Mods_SearchContentListRequest_ctor(requestMem, *a1, query, contentType);
}
