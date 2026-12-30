// name: bnet::Mods::NewSearchContentListRequest_1412d97b0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from error text of SearchContentRequest)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long bnet_Mods_SearchContentListRequest_ctor(void* p, unsigned int v, void* a, void* b);  // 141367380
extern "C" char DAT_143356368[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412d97b0(unsigned int* a1, void* query /* src: GUESS (medium) */, void* contentType /* src: GUESS (medium) */) {
    void* requestMem = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    return bnet_Mods_SearchContentListRequest_ctor(requestMem, *a1, query, contentType);
}
