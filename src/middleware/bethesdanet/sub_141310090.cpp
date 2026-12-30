// name: bnet::Wallet::NewPurchaseRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141310090_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141310090_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141310090_v9) == 0xC, "Struct_141310090_v9 layout");
}

extern "C" __int64 bnet_Wallet_PurchaseRequest_ctor_a0d40(void* a, void* b, __int64 c, __int64 d, __int64 e);  // 1413a0d40
extern "C" void* (*DAT_143356368)(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141310090(__int64* sharedSession /* src: GUESS (low) */, __int64* priceRef /* src: GUESS (low) */, __int64* a3, __int64 source /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    __int64 copy[2];
    copy[0] = 0;
    copy[1] = 0;
    Struct_141310090_v9* controlBlock = (Struct_141310090_v9*)sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_141310090_v9*)sharedSession[1];
    }
    __int64 annotationText = *a3;
    __int64 priceId = *priceRef;
    copy[0] = sharedSession[0];
    copy[1] = (__int64)controlBlock;
    return bnet_Wallet_PurchaseRequest_ctor_a0d40(requestMem, copy, priceId, annotationText, source);
}
