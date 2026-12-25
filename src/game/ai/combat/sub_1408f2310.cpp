// name: CombatController::GetScaledThreshold  // src: GUESS (confidence: low) (fetches sub-object via sub_1406c8000, reads float +0x80, passes it with two global constants to sub_)
// sub_1408f2310: calls sub_1406c8000(self), reads float at +0x80 of the result, tail-calls sub_1408f1b70 with two constants.
#include "types/TESCombatStyle.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float DAT_1420a27b8;
extern "C" float DAT_1420a27d0;

extern "C" float sub_1408f2310(Actor* self /* src: GUESS (medium) */) {
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium) sub-object returned by Actor::GetCombatStyle; +0x80 read below
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->flightData.diveBombChance, fCombatDiveBombChanceMin, fCombatDiveBombChanceMax);
}
