// name: Actor::IsAboveCombatThreshold  // src: GUESS (confidence: low) (null-checks self, compares float at +0xCC to a threshold, then a scaled value to a second threshold)
// sub_140868fc0: null-checked float threshold test on a1+0xCC, returns bool.
#include "types/Struct_140261290.h"
#include "global_names.h"  // global names
struct BGSExplosion;
extern "C" float BGSExplosion_GetOuterRadius(BGSExplosion* p);  // 140261290
extern "C" float CombatFormulas_CalcExplosionPower(float a, float b, float c);  // 1404201d0
extern "C" float DAT_1420a45c8;
extern "C" float DAT_1420a45e0;

extern "C" bool sub_140868fc0(Struct_140261290* self /* src: GUESS (medium) */) {
    bool result = false;  // src: GUESS (high)
    if (self) {
        float value = self->damage;  // src: GUESS (low)
        if (value >= fDangerousProjectileExplosionDamage) {
            float scale = BGSExplosion_GetOuterRadius((BGSExplosion*)self);  // src: GUESS (low)
            if (CombatFormulas_CalcExplosionPower(scale, value, fDangerousProjectileExplosionDamage) >= fDangerousProjectileExplosionRadius)
                return true;
        }
    }
    return result;
}
