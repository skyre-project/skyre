// name: bnet::Mods::NewUpdateContentPreferenceRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/content preference)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412da020: allocate 0x23040 bytes via IAT alloc, copy addref'd {a1[0],a1[1]} record, forward to sub_14136f390.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412da020_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412da020_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412da020_v7) == 0xC, "Struct_1412da020_v7 layout");
}

extern "C" void* DAT_143356368;
extern "C" long long bnet_Mods_UpdateContentPreferenceRequest_ctor(void* self, void* rec, long long preferenceQuery, long long callbackRef);  // 14136f390

struct RecPair {
    long long a;
    long long b;
};

extern "C" long long sub_1412da020(long long* sharedRef /* src: GUESS (medium) */, long long preferenceQuery /* src: GUESS (medium) */, long long callbackRef /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    Struct_1412da020_v7* controlBlock = (Struct_1412da020_v7*)sharedRef[1];
    RecPair recPair;
    recPair.a = 0;
    recPair.b = 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412da020_v7*)sharedRef[1];
    }
    long long sessionObject = *sharedRef;
    recPair.b = (long long)controlBlock;
    recPair.a = sessionObject;
    return bnet_Mods_UpdateContentPreferenceRequest_ctor(memory, &recPair, preferenceQuery, callbackRef);
}
