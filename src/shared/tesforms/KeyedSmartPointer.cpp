// KeyedSmartPointer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KeyedSmartPointer.h
#include "types/KeyedSmartPointer.h"
#include "polymorphic_object.h"
#include <intrin.h>
namespace {
// Struct_1411f52d0_oldRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f52d0_oldRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f52d0_oldRef) == 0x30, "Struct_1411f52d0_oldRef layout");
}
namespace {
// Struct_1411f52d0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f52d0_newRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f52d0_newRef) == 0x2C, "Struct_1411f52d0_newRef layout");
}
namespace {
}

// sub_1411f52d0  name: KeyedSmartPointer::KeyedSmartPointer  // src: GUESS (confidence: medium) (copies an int id and a reference-counted pointer (count at +0x28))
// sub_1411f52d0: copy-assign {int id; RefPtr p} from a2 into a1 (refcount at +0x28), returns a1
void* KeyedSmartPointer::Construct_1411f52d0(void* src__p) {
    SKD_FN(1411f52d0);
    KeyedSmartPointer* self /* src: GUESS (medium) */ = this;
    KeyedSmartPointer* src /* src: GUESS (medium) */ = (KeyedSmartPointer*)src__p;
    self->target = 0;
    self->unk00 = src->unk00;
    Struct_1411f52d0_newRef* newRef = (Struct_1411f52d0_newRef*)src->target;  // src: GUESS (medium)
    _ReadWriteBarrier();
    void* oldRef = self->target;  // src: GUESS (medium)
    if (newRef != oldRef) {
        // take a reference on the new pointee before dropping the old one
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        self->target = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)((Struct_1411f52d0_oldRef*)oldRef)->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    return self;  // src: GUESS (low)
}
