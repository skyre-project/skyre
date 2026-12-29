// name: ScaleFloatByGlobalFactor  // src: GUESS (confidence: medium) (multiplies its float argument by global DAT_1420a71f0; single caller chain via Actor::GetAttackReach)
// sub_14041f5c0: scales a float by the global factor at 0x1420a71f0
#include "global_names.h"  // global names

extern "C" float DAT_1420a71f0;

extern "C" float sub_14041f5c0(float distance /* src: GUESS (medium) */) {
    return fCombatDistance * distance;
}
