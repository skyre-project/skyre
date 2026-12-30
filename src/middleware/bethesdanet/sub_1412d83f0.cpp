// name: bnet::Mods::NewContentMediaRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from error text of MediaUploadStatusRequest, url /ugcmods/v2/content)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" long long bnet_Mods_ContentMediaRequest_ctor(void* self, long long* pair, long long mediaInfo, long long callbackRef);  // 14134c8b0

// Allocates a 0x23040 object and forwards {sharedRef[0], sharedRef[1]} (addref'd) to sub_14134c8b0.
extern "C" long long sub_1412d83f0(long long* sharedRef /* src: GUESS (medium) */, long long mediaInfo /* src: GUESS (medium) */, long long callbackRef /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    long long v[2] = {0, 0};
    long long rc = sharedRef[1];
    if (rc) {
        _InterlockedIncrement((volatile long*)(rc + 8));
        rc = sharedRef[1];
    }
    v[1] = rc;
    v[0] = sharedRef[0];
    return bnet_Mods_ContentMediaRequest_ctor(obj, v, mediaInfo, callbackRef);
}
