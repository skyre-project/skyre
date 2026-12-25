// name: CalculateItemValueWithModifiers  // src: GUESS (confidence: low) (returns 0 when a1 is zero, else a1 plus two scaled float terms; sole caller is InventoryEntryData::G)
// sub_140420c40: computes a1 + DAT_1420a9350 * a2 + DAT_1420a9368 * a3 if a1 != 0.0f, else 0.0f.
#include "global_names.h"  // global names

extern "C" float DAT_1420a9350;
extern "C" float DAT_1420a9368;

extern "C" float sub_140420c40(float baseValue /* src: GUESS (medium) */, float modifierA /* src: GUESS (medium) */, float modifierB /* src: GUESS (medium) */) {
    if (baseValue == 0.0f)
        return 0.0f;
    return (fEnchantmentPointsMult * modifierA + baseValue) + (fEnchantmentEffectPointsMult * modifierB);
}
