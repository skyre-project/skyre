// name: PeakValueModifierEffect::GetKeyword  // src: FO4_PDB (PeakValueModifierEffect::GetKeyword, obj order: same position between paired neighbours, sim 1.00)
// sub_1405da320: forwards a1 through sub_1405bb090 and tail-calls sub_14014b4f0 with the result.
#include "types/BGSKeyword.h"
#include "types/EffectSetting.h"
#include "types/ActiveEffect.h"
struct ActiveEffect;
struct EffectSetting;

extern "C" unsigned long long EffectSetting_GetAssociatedKeyword(void* a);  // 14014b4f0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090

extern "C" BGSKeyword* /* src: FO4_PDB */ sub_1405da320(ActiveEffect* self /* src: GUESS (low) */) {
    EffectSetting* resolved = ActiveEffect_QEffectSetting(self);  // src: GUESS (medium)
    return (BGSKeyword*)EffectSetting_GetAssociatedKeyword(resolved);
}
