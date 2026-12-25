// name: CalculateClampedScaledRatio  // src: GUESS (confidence: low) (clamps value to a limit, normalizes it, scales by flag-selected factor, subtracts from constant)
#include "global_names.h"  // global names
extern "C" float DAT_1420aa400;
extern "C" float DAT_1420aa3e8;
extern "C" float DAT_1420aa418;
extern "C" float DAT_1420aa430;
extern "C" float DAT_141b5be28;

extern "C" float sub_1404208a0(float value /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    float limit = fMoveWeightMax;  // src: GUESS (medium)
    float clamped = limit < value ? limit : value;  // src: GUESS (medium)
    float ratio = (clamped + fMoveWeightMin) / (limit - fMoveWeightMin);  // src: GUESS (medium)
    // flag selects between the two scale factors
    if (flag)
        ratio = ratio * fMoveEncumEffect;
    else
        ratio = ratio * fMoveEncumEffectNoWeapon;
    return kFloat_1_copy10 - ratio;
}
