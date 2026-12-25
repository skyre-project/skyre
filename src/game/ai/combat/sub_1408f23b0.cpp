// name: TESCombatStyle::GetScaledGroundAttackChance  // src: GUESS (confidence: low) (fetches a style sub-object, reads its +0x84 float, passes it with two constants to a helper)
// sub_1408f23b0: fetch sub-object via sub_1406c8000, forward its +0x84 float with two constants to sub_1408f1b70.
#include "types/Actor.h"
#include "types/TESCombatStyle.h"
#include "global_names.h"  // global names
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float DAT_1420a28a8;
extern "C" float DAT_1420a28c0;

extern "C" float sub_1408f23b0(Actor* self /* src: GUESS (medium) */) {
    TESCombatStyle* style = self->GetCombatStyle();  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(style->flightData.groundAttackChance, fCombatGroundAttackChanceMin, fCombatGroundAttackChanceMax);
}
