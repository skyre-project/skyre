// StartSpellHelpers__SpellEffectGatherFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StartSpellHelpers__SpellEffectGatherFunctor.h
#include "types/ActiveEffect.h"
#include "types/StartSpellHelpers__SpellEffectGatherFunctor.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405d4670_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d4670_candidate {
    unsigned char _pad_0[0x7E];
    unsigned char unk7E;  // 7E
};
static_assert(sizeof(Struct_1405d4670_candidate) == 0x7F, "Struct_1405d4670_candidate layout");
}
struct Opaque_1405d49e0_tail;
extern "C" void BSTArray_Add_d4ad0(clib::BSTArray<void>* a, void* b);  // 1405d4ad0
extern "C" char DAT_141840138[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405d4670  name: StartSpellHelpers::SpellEffectGatherFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4670: if a2 matches a1's +0x20 key and is not flagged at +0x7E, invoke sub_1405d4ad0(a1+8, &a2); return 1.
int32_t StartSpellHelpers__SpellEffectGatherFunctor::Accept(ActiveEffect* candidate__p) {
    SKD_FN(1405d4670);
    ActiveEffect* candidate = candidate__p;  // src: GUESS (medium)
    ActiveEffect* candidateCopy = candidate;  // src: GUESS (low) -- passed by address to the callee
    // +0x8 is the collection the matching candidate is pushed into
    if (candidate && (long long)candidate->spell == this->spell &&
        (((Struct_1405d4670_candidate*)candidate)->unk7E & 1) == 0)
        BSTArray_Add_d4ad0(&this->gatheredEffects, &candidateCopy);
    return 1;
}

// sub_1405d49e0  name: StartSpellHelpers::SpellEffectGatherFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// ForEachActiveEffectVisitor deleting-dtor body: release members at +8/+0x18, set vtable, optional sized free.
StartSpellHelpers__SpellEffectGatherFunctor* StartSpellHelpers__SpellEffectGatherFunctor::Destruct_1405d49e0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1405d49e0);
    try {
        Opaque_1405d49e0_tail* tail;  // src: GUESS (low)
        if (*(void**)&this->gatheredEffects) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->gatheredEffects);
            tail = (Opaque_1405d49e0_tail*)(&this->gatheredEffects.size);
            this->gatheredEffects.size = 0;
        } else {
            tail = (Opaque_1405d49e0_tail*)(&this->gatheredEffects.size);
        }
        BSTArrayBase_dtor_e0ca0(tail);
        BSTArrayHeapAllocator_dtor(&this->gatheredEffects);
        (*(void**)this) = MagicTarget_ForEachActiveEffectVisitor_vftable;
        // flag bit 0 requests a sized delete of the 0x28-byte object
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x28);
        return this;
    } catch (...) {
        throw;
    }
}
