// StartSpellHelpers__EffectGatherFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StartSpellHelpers__EffectGatherFunctor.h
#include "types/StartSpellHelpers__EffectGatherFunctor.h"
#include "global_names.h"  // global names
struct Opaque_1405d47d0_subobj;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

// sub_1405d47d0  name: StartSpellHelpers::EffectGatherFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GEffectGatherFunctor@StartSpellHelpers@@UAEPAXI@Z, matched by vtable slot 0x0 of StartSpellHelpers::EffectGatherFunctor)
// sub_1405d47d0: scalar deleting dtor for MagicTarget::ForEachActiveEffectVisitor (frees 0x20 bytes if a2&1)
StartSpellHelpers__EffectGatherFunctor* StartSpellHelpers__EffectGatherFunctor::Destruct_1405d47d0(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405d47d0);
    Opaque_1405d47d0_subobj* subobj;  // src: GUESS (low)
    // Tear down the held buffer first (if any), then the subobjects, before resetting the vftable.
    if (*(void**)&this->gatheredEffects) {
        BSTArrayHeapAllocator_Deallocate(&this->gatheredEffects);
        subobj = (Opaque_1405d47d0_subobj*)(&this->gatheredEffects.size);
        this->gatheredEffects.size = 0;
    } else {
        subobj = (Opaque_1405d47d0_subobj*)(&this->gatheredEffects.size);
    }
    BSTArrayBase_dtor_e0ca0(subobj);
    BSTArrayHeapAllocator_dtor(&this->gatheredEffects);
    (*(void**)this) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
