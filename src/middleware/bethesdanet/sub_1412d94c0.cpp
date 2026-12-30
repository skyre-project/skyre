// name: bnet::Mods::NewPurchaseRequest_1412d94c0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d94c0: allocate 0x23040-byte object, build {a1[0], a1[1]} pair (addref a1[1]), forward to sub_141372fc0.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d94c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d94c0_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d94c0_v7) == 0xC, "Struct_1412d94c0_v7 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Mods_PurchaseRequest_ctor_72fc0(void*, void*, void*, void*);  // 141372fc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412d94c0(void** sharedRef /* src: GUESS (medium) */, void** priceIdPtr /* src: GUESS (medium) */, void* callbackRef /* src: GUESS (medium) */) {
    void* pair[2];
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d94c0_v7* controlBlock = (Struct_1412d94c0_v7*)sharedRef[1];
    pair[0] = 0;
    pair[1] = 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412d94c0_v7*)sharedRef[1];
    }
    void* sessionObject = *sharedRef;
    void* priceId = *priceIdPtr;
    pair[1] = controlBlock;
    pair[0] = sessionObject;
    return bnet_Mods_PurchaseRequest_ctor_72fc0(requestMem, pair, priceId, callbackRef);
}
