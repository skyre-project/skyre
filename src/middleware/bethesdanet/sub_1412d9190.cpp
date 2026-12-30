// name: bnet::Mods::NewMediaUploadInitiateRequest_1412d9190  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d9190: allocate 0x23040-byte object, snapshot (a1[0], refcounted a1[1]) into a stack pair, call sub_1413633d0.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long bnet_Mods_MediaUploadInitiateRequest_ctor_633d0(void*, void*, long long, long long);  // 1413633d0

extern "C" long long sub_1412d9190(long long* sharedRef /* src: GUESS (medium) */, long long uploadInfo /* src: GUESS (medium) */, long long contentType /* src: GUESS (medium) */) {
    struct Pair {
        long long a;
        long long b;
    };
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long controlBlock = sharedRef[1];
    Pair p = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    long long sessionObject = *sharedRef;
    p.b = controlBlock;
    p.a = sessionObject;
    return bnet_Mods_MediaUploadInitiateRequest_ctor_633d0(obj, &p, uploadInfo, contentType);
}
