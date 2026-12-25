// name: ActiveEffect::OnAdd  // src: COMMONLIB (vtable slot 0x1: virtual void OnAdd(MagicTarget* a_target))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405baf80: virtual-state probe; updates flag word at +0x7c (bits 13/14), returns cleared value
#include "types/MagicItem.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/Effect.h"
#include "types/EffectSetting.h"
extern "C" unsigned int sub_1405baf80(ActiveEffect* self, MagicTarget* magicTarget) {
    MagicItem* o = self->spell;
    bool isSelfDelivery;
    bool hidesValue;
    unsigned int archetype, newFlags, saved, flags, result;

    self->EvaluateConditions(0.0f, true);

    o = self->spell;
    isSelfDelivery = ((unsigned int (*)(MagicItem*))(*(const MagicItem_vtbl**)o)->GetCastingType)(o) == 2 && (((unsigned int (*)(MagicItem*))(*(const MagicItem_vtbl**)o)->GetDelivery)(o) == 0 || ((unsigned int (*)(MagicItem*))(*(const MagicItem_vtbl**)o)->GetDelivery)(o) == 4);

    o = self->spell;
    archetype = ((unsigned int (*)(MagicItem*))(*(const MagicItem_vtbl**)o)->GetSpellType)(o);

    hidesValue = (archetype <= 0xA && ((0x412u >> archetype) & 1)) || (isSelfDelivery && (((unsigned int (*)(MagicItem*))(*(const MagicItem_vtbl**)o)->GetDelivery)(o) != 0 || self->duration == 0.0f)) || ((*(unsigned int*)&self->effect->baseEffect->data.flags & 0x2000000u) != 0);

    newFlags = self->flags | 0x2000u;
    if (!isSelfDelivery)
        newFlags = self->flags & 0xFFFFDFFFu;

    saved = newFlags;
    flags = newFlags | 0x4000u;
    result = saved & 0xFFFFBFFFu;
    if (!hidesValue)
        flags = result;
    self->flags = flags;
    return result;
}
