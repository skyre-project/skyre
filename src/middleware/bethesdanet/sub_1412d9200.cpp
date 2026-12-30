// name: bnet::Mods::NewMediaUploadInitiateRequest_1412d9200  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// Allocates 0x23040 bytes, copies the (ptr, refcount) pair from *a1 with an addref, and forwards to sub_1413635b0.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_MediaUploadInitiateRequest_ctor_635b0(void* a, void* b, __int64 c, __int64 d);  // 1413635b0
extern "C" long _InterlockedIncrement(volatile long*);

extern "C" __int64 sub_1412d9200(__int64* sharedRef /* src: GUESS (medium) */, __int64 uploadInfo /* src: GUESS (medium) */, __int64 contentType /* src: GUESS (medium) */) {
    struct Pair {
        __int64 a;
        __int64 b;
    };
    Pair tmp;
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    tmp.a = 0;
    tmp.b = 0;
    __int64 controlBlock = sharedRef[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    __int64 sessionObject = sharedRef[0];
    tmp.b = controlBlock;
    tmp.a = sessionObject;
    return bnet_Mods_MediaUploadInitiateRequest_ctor_635b0(p, &tmp, uploadInfo, contentType);
}
