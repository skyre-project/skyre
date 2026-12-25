// name: CombatController::GetNormalizedValueDelta  // src: GUESS (confidence: low) (subtracts two getter results, then tail-calls a remapping helper with three constants)
// sub_1408f2220: v = get_a(this) - get_b(this); return sub_1408f1bd0(v, c0, c2, c3) (tail call)
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* a1);  // 1408f1b50
extern "C" float CombatAIFormulas_CalcModifiedOffensiveMult(Actor* a1);  // 1408f1ad0
extern "C" float CombatAIFormulas_Interpolate(float a0, float a1, float a2, float a3);  // 1408f1bd0
extern "C" float DAT_1420a2650;
extern "C" float DAT_1420a2668;
extern "C" float DAT_1420a2680;

extern "C" float sub_1408f2220(Actor* self /* src: GUESS (medium) */) {
    float valueA = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (medium)
    float valueB = CombatAIFormulas_CalcModifiedOffensiveMult(self);  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate(valueA - valueB, fCombatCoverWaitTimeMin, fCombatCoverWaitTimeMid, fCombatCoverWaitTimeMax);
}
