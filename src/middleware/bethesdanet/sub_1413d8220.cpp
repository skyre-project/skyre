// name: bnet::Catalog::NewItemRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from a catalog request made by sub_1413d8220)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" long long bnet_Catalog_ItemRequest_ctor(void* p, void* pair, char* a2, unsigned char b, long long a4);  // 141442f70

extern "C" long long sub_1413d8220(long long* a1, long long itemId /* src: GUESS (medium) */, unsigned char* a3, long long a4) {
    void* p = (*(void* (**)(unsigned int)) & g_bnet_ModDetails_dtor_pItem)(0x23048u);
    long long pair[2];
    pair[0] = 0;
    pair[1] = 0;
    long long controlBlock = a1[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = a1[1];
    }
    unsigned char b = *a3;
    pair[0] = a1[0];
    pair[1] = controlBlock;
    return bnet_Catalog_ItemRequest_ctor(p, pair, (char*)itemId, b, a4);
}
