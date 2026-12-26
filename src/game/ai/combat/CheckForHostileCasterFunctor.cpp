// CheckForHostileCasterFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CheckForHostileCasterFunctor.h
#include "types/CheckForHostileCasterFunctor.h"
#include "types/EffectSetting.h"
#include "types/TESForm.h"
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
namespace {
}
namespace {
}
extern "C" float CombatUtilities_GetProjectileMaximumRange(const void* p, float f);

// sub_140838770  name: CheckForHostileCasterFunctor::operator()  // src: FO4_PDB (CheckForHostileCasterFunctor::operator(), exact hash of the masked bytes, unique on both sides)
// sub_140838770: gated threshold check on a2's child object; sets a1[5] when squared float exceeds a1's float.
bool CheckForHostileCasterFunctor::sub_140838770(void* apMagicCaster__p) {
    SKD_FN(140838770);
    CheckForHostileCasterFunctor* gate /* src: GUESS (low) */ = this;
    MagicCaster* apMagicCaster /* name src: FO4_PDB */ = (MagicCaster*)apMagicCaster__p;
    if (apMagicCaster) {
        int refKind = apMagicCaster->state;  // src: GUESS (low)
        if ((unsigned int)(refKind - 3) <= 1 || (gate->checkCharge && refKind == 2)) {
            MagicItem* child = (MagicItem*)apMagicCaster->currentSpell;  // src: GUESS (medium)
            if (child) {
                if (child->hostileCount > 0 &&
                    ((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(child))->GetDelivery)(child) == 2) {
                    // GetAVEffect of the child; its +0xC8 holds the value to test
                    EffectSetting* avEffect = (EffectSetting*)child->GetAVEffect();  // src: GUESS (medium)
                    if (avEffect) {
                        if ((avEffect->data).projectileBase) {
                            float scaled = CombatUtilities_GetProjectileMaximumRange((avEffect->data).projectileBase, 0.0f);  // src: GUESS (low)
                            if (scaled * scaled > gate->distanceSquared)
                                gate->hostileCaster = 1;
                        }
                    }
                }
            }
        }
    }
    return gate->hostileCaster == 0;
}
