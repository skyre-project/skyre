// name: BSTSmartPointer<CombatSearchVolume>::operator=  // src: GUESS (confidence: medium) (counted pointer assignment, count at +0x80; the navmesh search uses it)
// sub_1408ce8f0: intrusive smart-pointer assign (*dst = *src with refcount at +0x80 and release via vtbl[0]); returns dst.
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1408ce8f0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ce8f0_oldObj {
    unsigned char _pad_0[0x80];
    unsigned char refCount[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ce8f0_oldObj) == 0x88, "Struct_1408ce8f0_oldObj layout");
}

namespace {
// Struct_1408ce8f0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce8f0_newObj {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ce8f0_newObj) == 0x84, "Struct_1408ce8f0_newObj layout");
}

namespace {
// Struct_1408ce8f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce8f0_dst {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408ce8f0_dst) == 0x8, "Struct_1408ce8f0_dst layout");
}

extern "C" void** sub_1408ce8f0(Struct_1408ce8f0_dst* dst /* src: GUESS (high) */, Struct_1408ce8f0_dst* src /* src: GUESS (high) */) {
    Struct_1408ce8f0_newObj* newObj = (Struct_1408ce8f0_newObj*)src->unk00;  // src: GUESS (medium) incoming pointer being assigned
    void* oldObj = dst->unk00;  // src: GUESS (medium) pointer being replaced
    if (newObj != oldObj) {
        // take a reference on the new object before storing it
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        dst->unk00 = newObj;
        // drop the reference on the old object; free it via vtbl[0] when it hits zero
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_1408ce8f0_oldObj*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (void**)dst;  // src: GUESS (low)
}
