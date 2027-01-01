// name: `anonymous namespace'::SetPapyrusVarFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140384cd0: refcounted-member teardown; optional sized free (0x30) when a2&1; returns this.
#include "polymorphic_object.h"
#include "types/_A0xf5a7a308__SetPapyrusVarFunctor.h"
#include <intrin.h>

namespace {
// Struct_140384cd0_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140384cd0_heldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140384cd0_heldRef) == 0x10, "Struct_140384cd0_heldRef layout");
}

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" _A0xf5a7a308__SetPapyrusVarFunctor* sub_140384cd0(_A0xf5a7a308__SetPapyrusVarFunctor* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    BSScript_Object_ReleaseHeld(&self->unk18);  // src: GUESS (low)
    BSFixedString_Release(&self->unk10);
    Struct_140384cd0_heldRef* heldRef = (Struct_140384cd0_heldRef*)self->unk08;  // src: GUESS (low)
    // Drop one reference; destroy the held object when the count reaches zero.
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) == 1)
        ((PolymorphicObject*)heldRef)->DeletingDtor(1);
    BSScript_IForEachScriptObjectFunctor_dtor(self);  // src: GUESS (low)
    // Bit 0 of flags requests a sized delete of the 0x30-byte object.
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x30);
    return self;  // src: GUESS (low)
}
