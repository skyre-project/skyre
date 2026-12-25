// name: CombatScore_ComputeWeightedSum  // src: GUESS (confidence: low) (three float inputs, fixed constant weights, third term clamped at zero, no class context)
// sub_14041f560: computes a weighted linear combination of three float inputs with a clamped third term
#include "global_names.h"  // global names
extern "C" float DAT_1420a60c8;
extern "C" float DAT_1420a60e0;
extern "C" float DAT_1420a61e8;
extern "C" float DAT_1420a6200;
extern "C" float DAT_1420a7e98;
extern "C" float DAT_1420a7eb0;

extern "C" float sub_14041f560(float firstInput /* src: GUESS (low) */, float secondInput /* src: GUESS (low) */, float thirdInput /* src: GUESS (low) */) {
    float term3 = (thirdInput - fStaggerMassOffsetBase) * fStaggerMassOffsetMult;  // src: GUESS (medium) scaled offset of third input
    float clamped3 = term3 >= 0.0f ? term3 : 0.0f;  // src: GUESS (medium) third term clamped at zero
    return (fStaggerBlockAttackShieldMult * firstInput + fStaggerBlockAttackShieldBase) + (fStaggerBlockMult * secondInput + fStaggerBlockBase) + clamped3;
}
