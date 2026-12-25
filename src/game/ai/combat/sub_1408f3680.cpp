// name: CombatController_ComputeValueDelta  // src: GUESS (confidence: low) (subtracts two self getters, then passes the difference to a helper with constant tuning values)
#include "types/Actor.h"
#include <intrin.h>
// sub_1408f3680: v2 = get(this) - v1 = get0(this); return sub_1408f1bd0(v2 - v1, c2050, c2068, c2080)
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 CombatAIFormulas_CalcModifiedOffensiveMult(Actor* self);  // 1408f1ad0
extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* self);  // 1408f1b50
extern "C" __m128 CombatAIFormulas_Interpolate(float a, float b, float c, float d);  // 1408f1bd0
extern "C" char DAT_1420a2050[];
extern "C" char DAT_1420a2068[];
extern "C" char DAT_1420a2080[];

extern "C" __m128 sub_1408f3680(Actor* self /* src: GUESS (high) */) {
    float firstValue = _mm_cvtss_f32(CombatAIFormulas_CalcModifiedOffensiveMult(self));  // src: GUESS (low)
    float secondValue = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low)
    return CombatAIFormulas_Interpolate(secondValue - firstValue, *(float*)fCombatMaximumOptimalRangeMin, *(float*)fCombatMaximumOptimalRangeMid, *(float*)fCombatMaximumOptimalRangeMax);
}
