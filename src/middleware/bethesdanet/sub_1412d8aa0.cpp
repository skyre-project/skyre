// name: bnet::Mods::NewGetMinimalContentRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/content/ minimal)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1412d8aa0: alloc 0x23040 via IAT ptr, copy shared-ptr pair from *a1 (addref), forward to sub_141357fe0.
extern "C" char DAT_143356368[];
extern "C" __int64 bnet_Mods_GetMinimalContentRequest_ctor(void*, void*, __int64, __int64);  // 141357fe0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412d8aa0(__int64* sharedRef /* src: GUESS (medium) */, __int64* contentIdPtr /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* requestMem = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    __int64 copy[2] = {0, 0};
    __int64 controlBlock = sharedRef[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    __int64 sessionObject = *sharedRef;
    __int64 contentId = *contentIdPtr;
    copy[1] = controlBlock;
    copy[0] = sessionObject;
    return bnet_Mods_GetMinimalContentRequest_ctor(requestMem, copy, contentId, callback);
}
