// name: CombatController::GetScaledStat  // src: GUESS (confidence: low) (fetches subobject via sub_1406c8000, reads float +0x98, forwards it with two constants to sub_1408f1)
// sub_1408f2490: loads float at +0x98 of sub_1406c8000(a1) result and tail-calls sub_1408f1b70 with two constants
#include "types/TESCombatStyle.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float DAT_1420a29c8;
extern "C" float DAT_1420a29e0;

extern "C" float sub_1408f2490(Actor* self /* src: GUESS (medium) */) {
    // sub_1406c8000 is Actor::GetCombatStyle; its result is read at +0x98
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->flightData.flyingAttackChance, fCombatFlyingAttackChanceMin, fCombatFlyingAttackChanceMax);
}
