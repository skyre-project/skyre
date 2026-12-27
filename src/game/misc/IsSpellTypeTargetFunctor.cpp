// IsSpellTypeTargetFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IsSpellTypeTargetFunctor.h
#include "types/MagicItem.h"
#include "types/ActiveEffect.h"
#include "types/IsSpellTypeTargetFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

// sub_1405d4520  name: IsSpellTypeTargetFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4520: validates obj->+0x40 vfunc(0x298) id against self+8 and flag bit 18 of obj+0x7c; stores result at self+0xC, returns !result
int32_t IsSpellTypeTargetFunctor::Accept(ActiveEffect* obj /* src: GUESS (low) (object checked by Accept) */) {
    SKD_FN(1405d4520);
    bool matched = false;  // src: GUESS (medium) (set when every check passes)
    if (obj) {
        MagicItem* ownerVfunc = obj->spell;  // src: GUESS (low) (object whose vfunc 0x298 supplies an id)
        if (ownerVfunc && (unsigned)ownerVfunc->GetSpellType() == this->spellType && ((obj->flags >> 0x12) & 1) == 0) {
            matched = true;
        }
    }
    this->found = (char)matched;
    return (unsigned int)(bool)(!matched);
}

// sub_1405d4950  name: IsSpellTypeTargetFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_1405d4950: ForEachActiveEffectVisitor scalar deleting dtor (vtbl store, conditional sized delete(0x10), return this)
IsSpellTypeTargetFunctor* IsSpellTypeTargetFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d4950);
    *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
