// name: PeakValueModifierEffect::HasMatchingKeyword  // src: FO4_PDB (PeakValueModifierEffect::HasMatchingKeyword, obj order: same position between paired neighbours, sim 0.97)
// sub_1405da340: returns true if a2 and a1 resolve (via 1405bb090 + 14014b4f0) to the same non-null value.
#include "types/EffectSetting.h"
#include "types/PeakValueModifierEffect.h"
#include "types/ActiveEffect.h"
struct ActiveEffect;
struct EffectSetting;

extern "C" unsigned long long EffectSetting_GetAssociatedKeyword(void* a);  // 14014b4f0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090

extern "C" bool sub_1405da340(PeakValueModifierEffect* other /* src: GUESS (low) */, ActiveEffect* apOtherEffect /* name src: FO4_PDB */) {
    bool result = false;
    if (apOtherEffect) {
        EffectSetting* resolvedRef = (EffectSetting*)ActiveEffect_QEffectSetting(apOtherEffect);  // src: GUESS (medium)
        unsigned long long refKey = EffectSetting_GetAssociatedKeyword(resolvedRef);  // src: GUESS (medium)
        if (refKey) {
            EffectSetting* resolvedOther = (EffectSetting*)ActiveEffect_QEffectSetting((ActiveEffect*)other);  // src: GUESS (medium)
            if (refKey == EffectSetting_GetAssociatedKeyword(resolvedOther))
                return true;
        }
    }
    return result;
}
