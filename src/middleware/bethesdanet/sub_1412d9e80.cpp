// name: bnet::Mods::NewUpdateContentStatusOnlyRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/content status)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d9e80_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d9e80_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d9e80_v7) == 0xC, "Struct_1412d9e80_v7 layout");
}
// sub_1412d9e80: allocate 0x23040 block, copy addref'd (a1[0],a1[1]) pair to stack, forward to sub_14136e750.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_SetContentStatusRequest_ctor(void* self, void* pair, long long contentId, long long callback);  // 14136e750

extern "C" long long sub_1412d9e80(long long* sharedRef /* src: GUESS (medium) */, long long contentId /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    long long tmp[2];
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d9e80_v7* controlBlock = (Struct_1412d9e80_v7*)sharedRef[1];
    tmp[0] = 0;
    tmp[1] = 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d9e80_v7*)sharedRef[1];
    }
    long long sessionObject = *sharedRef;
    tmp[1] = (long long)controlBlock;
    tmp[0] = sessionObject;
    return bnet_Mods_SetContentStatusRequest_ctor(obj, tmp, contentId, callback);
}
