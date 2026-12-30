// name: bnet::Wallet::NewPurchasePreviewRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141310020_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141310020_q {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141310020_q) == 0xC, "Struct_141310020_q layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* PurchasePreviewRequest_ctor(void*, void*, void*, void*);  // 1413a1620

namespace {
struct PairRef {
    void* p;
    void* q;
};
}

extern "C" void* sub_141310020(void** source /* src: GUESS (medium) */, void* preview /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23040);
    PairRef v;
    v.p = 0;
    v.q = 0;
    Struct_141310020_q* q = (Struct_141310020_q*)source[1];
    if (q) {
        _InterlockedIncrement((volatile long*)&q->refCount);
        q = (Struct_141310020_q*)source[1];
    }
    void* p = source[0];
    v.q = q;
    v.p = p;
    return PurchasePreviewRequest_ctor(alloc, &v, preview, callback);
}
