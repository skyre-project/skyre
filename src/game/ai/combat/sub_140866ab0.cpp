// name: CombatAction::ScoreWeaponAttack  // src: GUESS (confidence: low) (blends two score helpers on a -1.0 sentinel, clamps the result at zero, and fetches a TESObjectWEAP)
// sub_140866ab0: blends sub_1408669a0 score with sub_140866b20 when a3 == -1.0f, returns max(0, 0.75*v + s) in xmm0.
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;
struct TESObjectWEAP;
extern "C" float CombatUtilities_GetAttackerTargetExtents(TESObjectREFR* p1, Actor* p2);  // 1408669a0
extern "C" float CombatUtilities_GetWeaponReach(Actor* a1, TESObjectWEAP* a2);  // 140866b20
extern "C" float DAT_1417e2820;
extern "C" float DAT_14182d624;
extern "C" __m128 sub_140866ab0(Actor* self /* src: GUESS (medium) */, Actor* other /* src: GUESS (low) */, float threshold /* src: GUESS (low) */) {
    float baseScore = CombatUtilities_GetAttackerTargetExtents(self, other);  // src: GUESS (medium)
    float score = threshold;  // src: GUESS (medium)
    if (threshold == kFloat_Neg1) {
        // -1.0f sentinel: blend in the second score using the weapon the actor currently holds
        TESObjectWEAP* altObj = self->GetCurrentWeapon(0);  // src: GUESS (low)
        score = CombatUtilities_GetWeaponReach(self, altObj);
    }
    score = score * kFloat_0p75 + baseScore;
    if (score > 0.0f) {
        return _mm_set_ss(score);
    }
    return _mm_setzero_ps();
}
