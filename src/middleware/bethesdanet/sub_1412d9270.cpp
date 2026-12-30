// name: bnet::Mods::NewMediaUploadRequest_1412d9270  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url media/upload)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_MediaUploadRequest_ctor_64350(void* obj, void* pair, __int64 pathParts, __int64 contentType);  // 141364350

extern "C" __int64 sub_1412d9270(__int64* sharedRef /* src: GUESS (medium) */, __int64 pathParts /* src: GUESS (medium) */, __int64 contentType /* src: GUESS (medium) */) {
    struct Pair {
        __int64 p;
        __int64 q;
    };
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Pair v = {0, 0};
    __int64 q = sharedRef[1];
    if (q) {
        _InterlockedIncrement((volatile long*)(q + 8));
        q = sharedRef[1];
    }
    v.p = *sharedRef;
    v.q = q;
    return bnet_Mods_MediaUploadRequest_ctor_64350(obj, &v, pathParts, contentType);
}
