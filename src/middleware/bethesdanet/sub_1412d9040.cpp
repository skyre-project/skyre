// name: bnet::Mods::NewSetReleaseNotesOrderRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from its maker, sub_1412e4010)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d9040_p7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d9040_p7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d9040_p7) == 0xC, "Struct_1412d9040_p7 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_UpdateMediaRequest_ctor(void* self, void* pair, __int64 media, __int64 callback);  // 141362ed0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412d9040(__int64* sharedRef /* src: GUESS (medium) */, __int64 media /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    struct Pair {
        __int64 lo;
        __int64 hi;
    };
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d9040_p7* controlBlock = (Struct_1412d9040_p7*)sharedRef[1];
    Pair pair;
    pair.lo = 0;
    pair.hi = 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d9040_p7*)sharedRef[1];
    }
    __int64 sessionObject = *sharedRef;
    pair.hi = (__int64)controlBlock;
    pair.lo = sessionObject;
    return bnet_Mods_UpdateMediaRequest_ctor(obj, &pair, media, callback);
}
