// name: BSTSmartPointer<BSResource::Stream,BSTSmartPointerIntrusiveRefCount>::operator=  // src: FO4_PDB (order: between 1401c0c10 and 1401c6fc0; same size, bytes alike, no other candidate close; FO4 size 112, here 112)
// sub_1401c6ab0 -- counted-pointer assignment with the count packed in the high 20 bits of the
// dword at +0x10 (unit 0x1000), updated through CAS loops: add a ref to the incoming object, store
// it, then drop the old one (last ref calls vslot 0 with 1).
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1401c6ab0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c6ab0_newObj {
    unsigned char _pad_0[0x10];
    int refWord;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c6ab0_newObj) == 0x14, "Struct_1401c6ab0_newObj layout");
}

namespace {
// Struct_1401c6ab0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c6ab0_oldObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refWord;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c6ab0_oldObj) == 0x18, "Struct_1401c6ab0_oldObj layout");
}

namespace {
// Struct_1401c6ab0_dstRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c6ab0_dstRef {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c6ab0_dstRef) == 0x8, "Struct_1401c6ab0_dstRef layout");
}

extern "C" char** sub_1401c6ab0(Struct_1401c6ab0_dstRef* dstRef /* src: GUESS (medium) */, Struct_1401c6ab0_dstRef* srcRef /* src: GUESS (medium) */) {
    Struct_1401c6ab0_newObj* newObj = (Struct_1401c6ab0_newObj*)srcRef->heldRef;  // src: GUESS (medium)
    Struct_1401c6ab0_oldObj* oldObj = (Struct_1401c6ab0_oldObj*)dstRef->heldRef;  // src: GUESS (medium)
    if ((char*)newObj != (char*)oldObj) {
        if (newObj) {
            // add one reference to the incoming object (count unit 0x1000 in the high bits)
            int refWord = newObj->refWord;  // src: GUESS (medium)
            int prev;
            do {
                prev = refWord;
                refWord = _InterlockedCompareExchange((long*)&newObj->refWord, prev + 0x1000, prev);
            } while (refWord != prev);
        }
        dstRef->heldRef = newObj;
        if (oldObj) {
            // drop one reference from the outgoing object
            int refWord = oldObj->refWord;  // src: GUESS (medium)
            int prev, c;  // src: GUESS (medium)
            do {
                prev = refWord;
                c = prev - 0x1000;
                refWord = _InterlockedCompareExchange((long*)&oldObj->refWord, c, prev);
            } while (refWord != prev);
            // count reached zero: call the object's vslot 0 (destructor-like) with 1
            if ((c & 0xfffff000) == 0) ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    return (char**)dstRef;  // src: GUESS (low)
}
