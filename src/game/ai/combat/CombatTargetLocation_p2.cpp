// CombatTargetLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetLocation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatTargetLocation.cpp.
#include "types/CombatTargetLocation.h"
#include <math.h>
namespace {
// Struct_140858be0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140858be0_self {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
};
static_assert(sizeof(Struct_140858be0_self) == 0x20, "Struct_140858be0_self layout");
}
extern "C" float NiPoint3_GetZAngleFromVector(float* v /* src: GUESS (low) */);  // 140edbdc0

// sub_140858be0  name: CombatTargetLocation::CheckAngle  // src: FO4_PDB (order: between 1408589c0 and 140858cc0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 168, here 203)
// sub_140858be0: wrapped angle difference at a1+0x18 vs. vector (a3-a2) angle; returns |delta| < 0.5*a1[0x1C]*a4
bool CombatTargetLocation::CheckAngle(float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140858be0);
    float dir[3];  // src: GUESS (medium)
    float vecAngle;  // src: GUESS (medium)
    dir[0] = to[0] - from[0];
    dir[1] = to[1] - from[1];
    dir[2] = to[2] - from[2];
    vecAngle = NiPoint3_GetZAngleFromVector(dir);
    float delta = this->angleAngle - vecAngle;  // src: GUESS (medium)
    if (delta != 0.0f) {
        // wrap the difference into [-pi, pi]
        if (delta >= 0.0f) {
            if (delta > 3.1415927f)
                delta = 6.2831855f - delta;
        } else if (delta <= -3.1415927f) {
            delta = delta + 6.2831855f;
        }
    }
    return (this->angleWidth * 0.5f * scale) > fabsf(delta);
}
