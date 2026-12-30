// name: ScaleformImageEntry::operator=  // src: GUESS (confidence: medium) (copies a reference-counted pointer and the value behind it; the image loader's table stores entries with it)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411739e0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411739e0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411739e0_oldPtr) == 0x10, "Struct_1411739e0_oldPtr layout");
}

namespace {
// Struct_1411739e0_dstRec_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411739e0_dstRec::unk00; class not known)
struct Struct_1411739e0_dstRec_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1411739e0_dstRec_unk00) == 0xC, "Struct_1411739e0_dstRec_unk00 layout");
}

namespace {
// Struct_1411739e0_dstRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411739e0_dstRec {
    Struct_1411739e0_dstRec_unk00* sharedRef;  // 00  src: GUESS (low)
    void* unk08;                           // 08
    int unk10;                             // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411739e0_dstRec) == 0x18, "Struct_1411739e0_dstRec layout");
}
// sub_1411739e0: refcounted {ptr,ptr,int} record copy-assign (retain src, release dst, copy fields); returns dst.
extern "C" void* sub_1411739e0(Struct_1411739e0_dstRec* dst /* src: GUESS (high) */, Struct_1411739e0_dstRec* src /* src: GUESS (high) */) {
    Struct_1411739e0_dstRec* dstRec = dst;  // src: GUESS (medium)
    Struct_1411739e0_dstRec* srcRec = src;  // src: GUESS (medium)
    // retain the incoming refcounted pointer before the old one is released
    if (srcRec->sharedRef)
        _InterlockedExchangeAdd((volatile long*)&srcRec->sharedRef->unk08, 1);
    Struct_1411739e0_oldPtr* oldPtr = (Struct_1411739e0_oldPtr*)dstRec->sharedRef;  // src: GUESS (medium)
    // drop the old reference; the last release calls the object's slot-0 destructor
    if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1 && oldPtr)
        ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    dstRec->sharedRef = srcRec->sharedRef;
    dstRec->unk08 = srcRec->unk08;
    dstRec->unk10 = srcRec->unk10;
    return dst;  // src: GUESS (low)
}
