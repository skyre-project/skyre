// name: CombatAIFormulas::CalcBlockTime  // src: FO4_PDB (order: between 1408f2830 and 1408f2be0; same size, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 58, here 58)
// sub_1408f2ae0: scales sub_1408f1b50() result to [-1,1] and tail-calls sub_1408f1bd0 with three float globals
#include "types/Character.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names

extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* self);  // 1408f1b50
extern "C" __m128 CombatAIFormulas_Interpolate(float a, float b, float c, float d);  // 1408f1bd0
extern "C" float DAT_1420a1a68;
extern "C" float DAT_1420a1a80;
extern "C" float DAT_1420a1a98;

extern "C" __m128 sub_1408f2ae0(Character* self) {
    float scaled = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (medium) value in [0,1] mapped to [-1,1] below
    return CombatAIFormulas_Interpolate(scaled * 2.0f - 1.0f, fCombatBlockTimeMin, fCombatBlockTimeMid, fCombatBlockTimeMax);
}
