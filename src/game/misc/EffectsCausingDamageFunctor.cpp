// EffectsCausingDamageFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EffectsCausingDamageFunctor.h
#include "types/ActiveEffect.h"
#include "types/EffectsCausingDamageFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405d4400  name: EffectsCausingDamageFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4400: if a2 && a2->vfn[+0x30]() then self->flag=1, return 0; else self->flag=0, return 1
int EffectsCausingDamageFunctor::Visit(ActiveEffect* activeEffect /* src: GUESS (medium) */) {
    SKD_FN(1405d4400);
    // Slot 006 (IsCausingHealthDamage) is at offset 0x30; the flag at +0x8 has no header member.
    if (activeEffect && activeEffect->IsCausingHealthDamage()) {
        this->unk08 = 1;
        return 0;
    } else {
        this->unk08 = 0;
        return 1;
    }
}

// sub_1405d4850  name: EffectsCausingDamageFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// ForEachActiveEffectVisitor scalar deleting dtor (sets vptr; delete if a2&1, size 0x10)
EffectsCausingDamageFunctor* EffectsCausingDamageFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d4850);
    *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
