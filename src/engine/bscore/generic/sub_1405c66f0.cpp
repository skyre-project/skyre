// name: `anonymous namespace'::DispelAppropriateEffectsVisitor::operator()  // src: LE_MAP (??RDispelAppropriateEffectsVisitor@?A0xe2f726eb@@UAE?AW4ForEachResult@BSContainer@@PAVActiveEffect@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: `anonymous namespace'::DispelAppropriateEffectsVisitor::Accept)
// sub_1405c66f0: dispels activeEffect when the spell's gold value is at or below magnitude times threshold.
#include "types/_A0x3c34b62b__DispelAppropriateEffectsVisitor.h"
#include "types/MagicItem.h"
#include "types/ActiveEffect.h"
#include "global_names.h"  // global names
struct ActiveEffect;
extern "C" float ActiveEffect_GetMagnitude(ActiveEffect* self);  // 1405bb0a0
extern "C" char DAT_1420ab468[];

extern "C" __int64 sub_1405c66f0(_A0x3c34b62b__DispelAppropriateEffectsVisitor* ctx /* src: GUESS (low) */, ActiveEffect* activeEffect /* src: GUESS (medium) */) {
    if (!activeEffect || ((char*)activeEffect) == (char*)ctx->dispelEffect)
        return 1;
    MagicItem* spell = activeEffect->spell;  // src: GUESS (high) -- MagicItem held at +0x40
    // Only act when the spell's type check (vtbl 0x298) passes.
    if (((unsigned (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)((char*)spell) == 0 ||
        ((unsigned (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)((char*)spell) == 0xD) {
        float threshold = *(float*)fMagicDispelMagnitudeMult;  // src: GUESS (medium)
        // sub_140151780 = MagicItem::CalculateTotalGoldValue
        float goldValue = spell->CalculateTotalGoldValue(ctx->caster);  // src: GUESS (medium)
        // sub_1405bb0a0 = ActiveEffect::GetMagnitude
        float magnitude = ActiveEffect_GetMagnitude((ActiveEffect*)ctx->dispelEffect);  // src: GUESS (medium)
        if (goldValue <= magnitude * threshold)
            // sub_1405bb3b0 = ActiveEffect::Dispel
            activeEffect->Dispel(0);
    }
    return 1;
}
