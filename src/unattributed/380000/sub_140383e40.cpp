// name: Unattributed380000::~Unattributed380000  // src: GUESS (confidence: low) (releases two sub-objects, drops refcount at +0x8, then tail-calls a base teardown; reads as a destru)
// sub_140383e40: release sub-objects at +0x18/+0x10, drop refcount at +0x8, then tail-call sub_141496d90(this).
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140383e40_base_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140383e40_base_3 {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* heldRef;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383e40_base_3) == 0x20, "Struct_140383e40_base_3 layout");
}

namespace {
// Struct_140383e40_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140383e40_base_2 {
    unsigned char _pad_0[0x8];
    void* sharedRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383e40_base_2) == 0x10, "Struct_140383e40_base_2 layout");
}

namespace {
// Struct_140383e40_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383e40_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140383e40_refObj) == 0x10, "Struct_140383e40_refObj layout");
}

namespace {
// Struct_140383e40_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383e40_base {
    unsigned char _pad_0[0x8];
    void* sharedRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383e40_base) == 0x10, "Struct_140383e40_base layout");
}

#include "types/_nested.h"
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* self /* src: GUESS (medium) base teardown receives the same object */);  // 141496d90

extern "C" void sub_140383e40(Struct_140383e40_base* self /* src: GUESS (high) */) {
    Struct_140383e40_base_2* base = (Struct_140383e40_base_2*)self;  // src: GUESS (medium) byte view for field offsets
    BSScript_Object_ReleaseHeld(&((Struct_140383e40_base_3*)base)->heldRef);  // releases the sub-object at +0x18
    BSFixedString_Release(((Struct_140383e40_base_3*)base)->name);  // BSFixedString::Release on +0x10
    Struct_140383e40_refObj* refObj = (Struct_140383e40_refObj*)base->sharedRef;  // src: GUESS (low) refcounted object at +0x8
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)  // last reference: destroy
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    return BSScript_IForEachScriptObjectFunctor_dtor(self);  // tail-call base teardown
}
