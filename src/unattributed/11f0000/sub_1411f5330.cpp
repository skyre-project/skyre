// name: BSTSmartPointer-style copy assignment  // src: GUESS (confidence: low) (refcount inc/dec on +0x28 with copy of +0x0 dword)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411f5330_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5330_newPtr {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1411f5330_newPtr) == 0x2C, "Struct_1411f5330_newPtr layout");
}

namespace {
// Struct_1411f5330_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5330_oldPtr {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1411f5330_oldPtr) == 0x2C, "Struct_1411f5330_oldPtr layout");
}

namespace {
// Struct_1411f5330_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5330_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1411f5330_dst) == 0x10, "Struct_1411f5330_dst layout");
}

extern "C" char* sub_1411f5330(Struct_1411f5330_dst* dst /* src: GUESS (medium) */, Struct_1411f5330_dst* src /* src: GUESS (medium) */) {
    // copy the leading 32-bit field
    dst->unk00 = src->unk00;
    Struct_1411f5330_newPtr* newPtr = (Struct_1411f5330_newPtr*)src->unk08;  // src: GUESS (medium)
    Struct_1411f5330_oldPtr* oldPtr = (Struct_1411f5330_oldPtr*)dst->unk08;  // src: GUESS (medium)
    if ((char*)newPtr != (char*)oldPtr) {
        // take a reference on the new target before releasing the old one
        if (newPtr)
            _InterlockedIncrement((volatile long*)&newPtr->unk28);
        dst->unk08 = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->unk28, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return (char*)dst;  // src: GUESS (low)
}
