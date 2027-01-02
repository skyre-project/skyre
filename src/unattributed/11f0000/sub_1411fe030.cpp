// name: VisitPackedShortVectorPair  // src: GUESS (confidence: low) (two 3-iteration loops over stride-2 shorts via visitor vtbl+0x30, then a tail vcall at +0xC)
// sub_1411fe030: two 3-iteration vcall loops over a1 (stride 2) via a2 vtbl+0x30, then tail-call vtbl+0x20(a1+0xC).
#include "types/PathingStreamMasterFileRead.h"

namespace {
// Struct_1411fe030_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411fe030_items {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x6];           // 06  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411fe030_items) == 0x10, "Struct_1411fe030_items layout");
}
extern "C" long long sub_1411fe030(Struct_1411fe030_items* items /* src: GUESS (low) */, PathingStreamMasterFileRead* visitor /* src: GUESS (low) */) {
    long long remaining1 = 3;  // src: GUESS (medium)
    char* p = (char*)items;  // src: GUESS (medium)
    do {
        ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(visitor))->DoRead_6)(visitor, p);
        p += 2;
        --remaining1;
    } while (remaining1 != 0);

    long long remaining2 = 3;  // src: GUESS (medium)
    char* q = (char*)&items->unk06;  // src: GUESS (medium)
    do {
        ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(visitor))->DoRead_6)(visitor, q);
        q += 2;
        --remaining2;
    } while (remaining2 != 0);

    return ((long long (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(visitor))->DoRead_4)(visitor, &items->unk0C);
}
