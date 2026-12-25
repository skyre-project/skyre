// name: CombatAIFormulas::CalcDesiredRangeScoreMult  // src: LE_MAP (?CalcDesiredRangeScoreMult@CombatAIFormulas@@SAMPAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.3 above the next one)
// sub_1408f2fe0: v2 = getter2(a1) - low(getter1(a1)); tail-call sub_1408f1bd0(v2 - v1, c0, c1, c2)
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 CombatAIFormulas_CalcModifiedOffensiveMult(Actor* a1);  // 1408f1ad0
extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* a1);  // 1408f1b50
extern "C" __m128 CombatAIFormulas_Interpolate(float a, float b, float c, float d);  // 1408f1bd0
extern "C" float DAT_1420a33d0;
extern "C" float DAT_1420a33e8;
extern "C" float DAT_1420a3400;

extern "C" __m128 sub_1408f2fe0(Actor* self /* src: GUESS (low) */) {
    float subtrahend = _mm_cvtss_f32(CombatAIFormulas_CalcModifiedOffensiveMult(self));  // src: GUESS (low)
    float minuend = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low)
    return CombatAIFormulas_Interpolate(minuend - subtrahend, fCombatInventoryDesiredRangeScoreMultMin, fCombatInventoryDesiredRangeScoreMultMid, fCombatInventoryDesiredRangeScoreMultMax);
}
