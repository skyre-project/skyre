// name: bnet::Mods::NewSubmitCollectionRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/collection/ publish)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_UnpublishCollectionRequest_ctor(void*, void*, __int64, __int64);  // 14136bf70
extern "C" __int64 sub_1412d9c30(__int64* sharedRef /* src: GUESS (medium) */, __int64* collectionIdPtr /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    __int64 v[2];
    v[0] = 0;
    v[1] = 0;
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    __int64 controlBlock = sharedRef[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    __int64 sessionObject = *sharedRef;
    __int64 collectionId = *collectionIdPtr;
    v[1] = controlBlock;
    v[0] = sessionObject;
    return bnet_Mods_UnpublishCollectionRequest_ctor(obj, v, collectionId, callback);
}
