// name: `anonymous namespace'::DispelEffectFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405d4290: conditional dispatch on a2->+0x40 object's vtable state, then optional sub_1405bb3b0(a2, a1->+8)
#include "types/MagicItem.h"
#include "types/_A0x9a252de4__DispelEffectFunctor.h"
#include "types/ActiveEffect.h"
extern "C" void ActiveEffect_Dispel(ActiveEffect* self, char force);  // 1405bb3b0

extern "C" __int64 sub_1405d4290(_A0x9a252de4__DispelEffectFunctor* ctx /* src: GUESS (low) */, ActiveEffect* effect /* src: GUESS (high) */) {
    MagicItem* magicItem;  // src: GUESS (medium) -- object at effect->spell (+0x40), null-checked below
    bool isPermanent;  // src: GUESS (medium) -- result of MagicItem::IsPermanent
    bool canDispel;  // src: GUESS (medium) -- true unless the object is permanent and state says otherwise
    if (effect)
        magicItem = effect->spell;
    else
        magicItem = 0;
    if (!magicItem)
        return 1;
    isPermanent = magicItem->IsPermanent();
    canDispel = (isPermanent == 0);
    if (!isPermanent) {
        // Vtable slot 0x298 yields a state enum; a few states dispel unconditionally, state 6 asks slot 0x2A8.
        switch ((unsigned int)magicItem->GetSpellType()) {
        case 0u:
        case 2u:
        case 3u:
        case 7u:
        case 8u:
        case 0xBu:
        case 0xDu:
            goto LABEL_9;
        case 6u:
            canDispel = (unsigned int)magicItem->GetCastingType() != 0;
            break;
        default:
            break;
        }
    }
    if (canDispel) {
    LABEL_9:
        // ActiveEffect::Dispel; the force flag is read from ctx+8.
        ActiveEffect_Dispel(effect, ctx->isForced);
    }
    return 1;
}
