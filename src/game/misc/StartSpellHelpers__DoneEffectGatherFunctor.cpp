// StartSpellHelpers__DoneEffectGatherFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StartSpellHelpers__DoneEffectGatherFunctor.h
#include "types/ActiveEffect.h"
#include "types/StartSpellHelpers__DoneEffectGatherFunctor.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405d4750_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d4750_self {
    void* unk00;                        // 00
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d4750_self) == 0x20, "Struct_1405d4750_self layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* ref;
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

// sub_1405d4380  name: StartSpellHelpers::DoneEffectGatherFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4380: if a2 has flag 0x40000, append a2 into the BSTArray at a1+8 via sub_140ce0a20; returns 1.
int32_t StartSpellHelpers__DoneEffectGatherFunctor::Accept(ActiveEffect* obj__p) {
    SKD_FN(1405d4380);
    ActiveEffect* obj = obj__p;  // src: GUESS (low)
    try {
        // flag 0x40000 at +0x7C marks an entry that should be gathered
        if (obj && (obj->flags & 0x40000)) {
            char* array = (char*)&this->gatheredEffects;  // src: GUESS (medium) BSTArray header at +8
            AllocFunctor alloc;  // src: GUESS (medium) allocator functor over the array
            alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            alloc.ref = array;
            unsigned index = BSTArrayBase_AddUninitialized(&this->gatheredEffects.size, &alloc,
                                                           this->gatheredEffects.capacity, 8);  // src: GUESS (medium) index of new slot
            if (index != 0xFFFFFFFFu)
                (*(void***)array)[index] = obj;
        }
        return 1;
    } catch (...) {
        throw;
    }
}

// sub_1405d4750  name: StartSpellHelpers::DoneEffectGatherFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// ForEachActiveEffectVisitor teardown: release holder, reset vptr, optional sized delete (flag bit 0).
StartSpellHelpers__DoneEffectGatherFunctor* StartSpellHelpers__DoneEffectGatherFunctor::Destruct_1405d4750(char flags /* src: GUESS (medium) */) {
    SKD_FN(1405d4750);
    try {
        Struct_1405d4750_self* self = (Struct_1405d4750_self*)this;  // src: GUESS (high) -- byte view of this for the raw slot addresses
        char* slot;  // src: GUESS (medium) -- points at the 0x18 field, passed to sub_140ce0ca0
        if (*(void**)&this->gatheredEffects) {
            BSTArrayHeapAllocator_Deallocate(&this->gatheredEffects);
            slot = (char*)&self->unk18;
            this->gatheredEffects.size = 0;
        } else {
            slot = (char*)&self->unk18;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(&self->unk08);
        // reset vptr to the teardown vtable before the optional free
        self->unk00 = MagicTarget_ForEachActiveEffectVisitor_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x20);
        return (StartSpellHelpers__DoneEffectGatherFunctor*)self;
    } catch (...) {
        throw;
    }
}
