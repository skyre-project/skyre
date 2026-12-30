// SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor.h
#include "polymorphic_object.h"
#include "types/SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor.h"
#include <intrin.h>

namespace {
// Struct_140a508a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a508a0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a508a0_refObj) == 0x10, "Struct_140a508a0_refObj layout");
}
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void* a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a508a0  name: SkyrimScript::`anonymous namespace'::NonLatentDeleteFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor* SkyrimScript___A0xa72c052e__NonLatentDeleteFunctor::Destruct_140a508a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a508a0);
    Struct_140a508a0_refObj* refObj = (Struct_140a508a0_refObj*)this->vm;  // src: GUESS (high) member at +0x18, refcounted
    // Drop one reference; last reference runs the object's release slot.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    SkyrimScript_DelayFunctor_dtor_b2650(this);  // src: GUESS (low)
    // Bit 0 set: free the object itself (size 0x20).
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
