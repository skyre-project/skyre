// name: ComputeAimAngles  // src: GUESS (confidence: medium) (reads actor pos/rot via vfuncs, computes heading and pitch from target offset, arcsin pitch, writes )
// Reconstruct sub_1412442d0: compute target angles from actor transform vfuncs
#include "types/IMovementState.h"
#include <math.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412442d0_targetData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412442d0_targetData {
    int mode;                          // 00  src: GUESS (medium)
    float targetX;                        // 04  src: GUESS (medium)
    float targetY;                        // 08  src: GUESS (medium)
    float targetZ;                        // 0C  src: GUESS (medium)
    float heading;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412442d0_targetData) == 0x18, "Struct_1412442d0_targetData layout");
}

extern "C" void WrapAngleToRange(void* value, float rangeMin, float rangeMax);  // 14055d520
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}

extern "C" void sub_1412442d0(Struct_1412442d0_targetData* targetData /* src: GUESS (low) */, void* actor /* src: GUESS (medium) */, NiPoint3* outAngles /* src: GUESS (medium) */) {
    // vfunc 0x20 fills the actor's rotation, vfunc 0x18 its position
    NiPoint3 rotation = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((IMovementState*)actor)->DoGetEulerAngles((clib::NiPoint3*)&rotation);

    NiPoint3 position = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((IMovementState*)actor)->DoGetLocation((clib::NiPoint3*)&position);

    float heightOffset = ((IMovementState*)actor)->DoGetLookingHeight();  // src: GUESS (low)

    outAngles->z = rotation.z;
    *(uint64_t*)&outAngles->x = 0;

    int mode = targetData->mode;  // src: GUESS (medium)
    if (mode == 1) {
        outAngles->z = targetData->heading;
    } else if ((unsigned int)(mode - 2) <= 1) {
        NiPoint3 diff;  // src: GUESS (medium)
        float dx = targetData->targetX - position.x;  // src: GUESS (medium)
        float dy = targetData->targetY - position.y;  // src: GUESS (medium)
        float dz = targetData->targetZ - (position.z + heightOffset);  // src: GUESS (medium)
        diff.x = dx;
        diff.y = dy;
        diff.z = dz;

        float distSq = dy * dy + dx * dx + dz * dz;  // src: GUESS (medium)
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
        if (dist >= 0.1f) {
            // heading from the offset vector (GetHeadingAngle), wrapped to [-pi, pi] (WrapAngleToRange)
            outAngles->z = NiPoint3_GetZAngleFromVector(&diff.x);
            WrapAngleToRange(&outAngles->z, -3.1415927f, 3.1415927f);
            if (targetData->mode == 2) {
                // pitch only for mode 2; clamp arcsin input to [-1, 1]
                float s = diff.z / dist;  // src: GUESS (medium)
                float pitch;  // src: GUESS (medium)
                if (s <= -1.0f) {
                    pitch = -1.5707964f;
                } else if (s >= 1.0f) {
                    pitch = 1.5707964f;
                } else {
                    pitch = asinf(s);
                }
                outAngles->x = -pitch;
                WrapAngleToRange(&outAngles->x, -3.1415927f, 3.1415927f);
            }
        }
    }
}
