// IsSpellTargetFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IsSpellTargetFunctor.h
#include "types/IsSpellTargetFunctor.h"
#include "types/ActiveEffect.h"
#include "global_names.h"  // global names
extern "C" bool EffectItem_IsUsageMonitorEffect(void* self);  // 1401489e0
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405d44d0  name: IsSpellTargetFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d44d0: validates a2 against self (back-link at +0x40 == self+8, callee test on +0x48, flag bit 0x40000 clear), stores result byte at self+0x10, returns its negation.
unsigned int IsSpellTargetFunctor::Accept_1405d44d0(ActiveEffect* activeEffect /* src: GUESS (medium) */) {
    SKD_FN(1405d44d0);
    // back-link at spell (+0x40) must match this->unk08, then the effect callee test and flag check
    bool isValid = activeEffect  // src: GUESS (medium)
                   && (long long)activeEffect->spell == this->checkSpell && !EffectItem_IsUsageMonitorEffect(activeEffect->effect) && (activeEffect->flags & 0x40000) == 0;
    this->found = isValid;
    return (unsigned int)(bool)(!isValid);
}

// sub_1405d4920  name: IsSpellTargetFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// ForEachActiveEffectVisitor scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
IsSpellTargetFunctor* IsSpellTargetFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d4920);
    *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
