// name: ComputeTypeScaledValue  // src: GUESS (confidence: low) (returns a2 scaled by a linear function of a3 only when a1 == 0x3F, else a constant)
// sub_1404220b0 — scales a2 by (DAT_1420abb58 * a3 + DAT_1420abb40) when a1 == 0x3F, else returns DAT_1420abb28.
#include "global_names.h"  // global names
extern "C" float DAT_1420abb28;
extern "C" float DAT_1420abb40;
extern "C" float DAT_1420abb58;

extern "C" float sub_1404220b0(int soulType /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */, float level /* src: GUESS (medium) */) {
    if (soulType == 0x3F)
        return (fMagicWardPowerMaxMult * level + fMagicWardPowerMaxBase) * amount;
    return fMagicDefaultAccumulatingModifierEffectRate;
}
