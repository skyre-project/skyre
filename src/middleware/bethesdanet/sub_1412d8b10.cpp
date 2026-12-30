// name: bnet::Mods::NewGetCuratedListRequest_1412d8b10  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d8b10_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d8b10_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d8b10_v7) == 0xC, "Struct_1412d8b10_v7 layout");
}
// sub_1412d8b10: allocate 0x23040 block, build {a1[0], a1[1]} pair (AddRef a1[1]), forward to sub_1413599a0.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Mods_GetCuratedListRequest_ctor(void* obj, void* pair, __int64 a2, __int64 contentType);  // 1413599a0

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" __int64 sub_1412d8b10(__int64* sharedRef /* src: GUESS (medium) */, __int64 a2, __int64 contentType /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Pair v;
    v.a = 0;
    v.b = 0;
    Struct_1412d8b10_v7* controlBlock = (Struct_1412d8b10_v7*)sharedRef[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d8b10_v7*)sharedRef[1];
    }
    __int64 sessionObject = *sharedRef;
    v.b = controlBlock;
    v.a = (void*)sessionObject;
    return bnet_Mods_GetCuratedListRequest_ctor(obj, &v, a2, contentType);
}
