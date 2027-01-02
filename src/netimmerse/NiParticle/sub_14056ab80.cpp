// name: NiParticle_OffsetPosIfDirMatchesXform  // src: GUESS (confidence: low) (adds xform row 11..13 to self position only when dotdir, xform row > 0; the owner class is unclear)
#include "skd_ints.h"
#include "types/NiPoint3.h"

extern "C" void CombatUtilities_GetConeSupportPoint(void* outPoint, float* capsule, float* dir);  // 140569300: CapsuleSupportPoint (known name, comment only)

// Offsets the position at self by xform's row 11..13 when dir points the same way as xform's row (dot > 0).
extern "C" long long sub_14056ab80(NiPoint3* self /* src: GUESS (medium) */, float* xform /* src: GUESS (low) */, float* dir /* src: GUESS (low) */) {
    CombatUtilities_GetConeSupportPoint(self, xform + 1, dir);
    s64 selfAddr = (long long)self;  // src: GUESS (medium)
    float yTerm = xform[12] * dir[1];  // src: GUESS (low)
    float xTerm = xform[11] * dir[0];  // src: GUESS (low)
    float xyTerm = yTerm + xTerm;  // src: GUESS (low)
    float zTerm = xform[13] * dir[2];  // src: GUESS (low)
    float dot = xyTerm + zTerm;  // src: GUESS (medium)
    if (dot > 0.0f) {
        self->x = xform[11] + self->x;
        self->y = xform[12] + self->y;
        self->z = xform[13] + self->z;
    }
    return selfAddr;  // src: GUESS (low)
}
