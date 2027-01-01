// KeywordDispelFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KeywordDispelFunctor.h
#include "types/BGSKeywordForm.h"
#include "types/EffectSetting.h"
#include "types/ActiveEffect.h"
#include "types/KeywordDispelFunctor.h"
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;

extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405d4570  name: KeywordDispelFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4570: guarded virtual-dispatch helper; calls sub_1405bb3b0(a2,1) when the slot-0x20 predicate passes; returns 1.
long long KeywordDispelFunctor::Visit(ActiveEffect* effect /* src: GUESS (medium) */) {
    SKD_FN(1405d4570);
    if (effect) {
        if ((char*)effect->spell != (char *)this->thisEffect->spell) {
            if (ActiveEffect_QEffectSetting(effect)) {
                EffectSetting* subobj = ActiveEffect_QEffectSetting(effect);  // src: GUESS (low)
                if (((BGSKeywordForm*)&static_cast<BGSKeywordForm&>(*subobj))->HasKeyword((BGSKeyword*)this->currentKeyword)) {
                    effect->Dispel(1);
                }
            }
        }
    }
    return 1;
}

// sub_1405d4980  name: KeywordDispelFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// ForEachActiveEffectVisitor scalar deleting dtor: set vptr, optional sized delete(0x18), return this
KeywordDispelFunctor* KeywordDispelFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d4980);
    *(char**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
