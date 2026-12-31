// name: PeakValueModifierEffect::HasMatchingKeyword  // src: FO4_PDB (PeakValueModifierEffect::HasMatchingKeyword, obj order: same position between paired neighbours, sim 0.97)
// sub_1405da340: returns true if a2 and a1 resolve (via 1405bb090 + 14014b4f0) to the same non-null value.
#include "types/EffectSetting.h"
struct ActiveEffect;
struct EffectSetting;

// Opaque_1405da340_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405da340_other;

// Opaque_1405da340_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405da340_ref;

extern "C" unsigned long long EffectSetting_GetAssociatedKeyword(void* a);  // 14014b4f0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090

extern "C" bool sub_1405da340(Opaque_1405da340_other* other /* src: GUESS (low) */, Opaque_1405da340_ref* apOtherEffect /* name src: FO4_PDB */) {
    bool result = false;
    if (apOtherEffect) {
        EffectSetting* resolvedRef = (EffectSetting*)ActiveEffect_QEffectSetting((ActiveEffect*)apOtherEffect);  // src: GUESS (medium)
        unsigned long long refKey = EffectSetting_GetAssociatedKeyword(resolvedRef);  // src: GUESS (medium)
        if (refKey) {
            EffectSetting* resolvedOther = (EffectSetting*)ActiveEffect_QEffectSetting((ActiveEffect*)other);  // src: GUESS (medium)
            if (refKey == EffectSetting_GetAssociatedKeyword(resolvedOther))
                return true;
        }
    }
    return result;
}
