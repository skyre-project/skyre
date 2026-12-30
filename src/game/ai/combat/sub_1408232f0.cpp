// name: CombatTargetOutOfRange  // src: GUESS (confidence: low) (vfunc distance vs rangeData thresholds, visibility vfunc +0x58 gate, final float compare)
// sub_1408232f0: float range/visibility test on a1 using a2's vfuncs (+0x30 float, +0x58 int) and a2+0x18.
#include "global_names.h"  // global names

namespace {
// Struct_1408232f0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408232f0_target {
    unsigned char _pad_0[0x18];
    float score;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408232f0_target) == 0x1C, "Struct_1408232f0_target layout");
}
extern "C" float DAT_1420a3430;

extern "C" bool sub_1408232f0(float* rangeData /* src: GUESS (low) */, Struct_1408232f0_target* target /* src: GUESS (low) */) {
    float dist = (*(float (**)(void*))(*(char**)target + 0x30))(target);  // src: GUESS (medium)
    if (dist <= 0.0f)
        return true;
    if (rangeData[7] <= 0.0f)
        return true;
    if (dist >= rangeData[9])
        return true;
    if (dist < rangeData[10])
        return false;
    // Vfunc at +0x58 gates the test; nonzero means the target is not visible.
    if ((*(int (**)(void*))(*(char**)target + 0x58))(target) != 0)
        return false;
    return (fCombatInventoryEquipmentMinScoreMult * rangeData[7]) <= target->score;
}
