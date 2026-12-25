// name: CombatMovement_ComputeRelativeOffset  // src: GUESS (confidence: low) (subtracts a scalar from the x component of a vector, then tail-calls a helper with three fixed const)
// sub_1408f2280: v = sub_1408f1ad0(a1).x - sub_1408f1b50((Actor*)a1); tail-call sub_1408f1bd0(v, c0, c1, c2)
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 CombatAIFormulas_CalcModifiedOffensiveMult(Actor* a1);  // 1408f1ad0
extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* a1);  // 1408f1b50
extern "C" __m128 CombatAIFormulas_Interpolate(float a, float b, float c, float d);  // 1408f1bd0
extern "C" float DAT_1420a26b0;
extern "C" float DAT_1420a26c8;
extern "C" float DAT_1420a26e0;

extern "C" __m128 sub_1408f2280(Actor* self) {
    float vecX = _mm_cvtss_f32(CombatAIFormulas_CalcModifiedOffensiveMult(self));  // src: GUESS (low) x component of the first vector
    float other = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low) scalar subtracted from the x component
    return CombatAIFormulas_Interpolate(vecX - other, fCombatCoverAttackTimeMin, fCombatCoverAttackTimeMid, fCombatCoverAttackTimeMax);
}
