// name: CombatData_Cleanup  // src: GUESS (confidence: low) (destroys member at +0x20, then releases refcounted pointer at offset 0 via vtable slot 1)
// Calls sub_140891cd0 on this+0x20, then releases the refcounted object at *this (vtable slot 1 on last ref).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140891e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891e60_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char goalPolicy[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140891e60_self) == 0x28, "Struct_140891e60_self layout");
}

extern "C" void CombatPathingGoalPolicyFindAttackLocation_dtor(void* elementArray /* src: GUESS (medium) (ClearAndFreeElementArray takes the array at +0x20) */);  // 140891cd0

extern "C" void sub_140891e60(Struct_140891e60_self* self) noexcept {
    try {
        CombatPathingGoalPolicyFindAttackLocation_dtor(&self->goalPolicy);
        NiRefObject* obj = (NiRefObject*)self->unk00;  // src: GUESS (medium) (refcounted object pointer held at offset 0)
        if (obj) {
            // Refcount lives at obj+8; the last release calls the destructor slot (vtable +8).
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
                obj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
