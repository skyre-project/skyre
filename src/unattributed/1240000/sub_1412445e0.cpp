// name: Actor::IsFacingTarget  // src: GUESS (confidence: medium) (reads actor rotation and position, computes heading delta to query target, returns tolerance check)
// Reconstruct sub_1412445e0: check if actor heading is within tolerance of target angle
#include "types/IMovementState.h"
#include <math.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412445e0_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412445e0_query {
    int queryType;                          // 00  src: GUESS (low)
    float pointX;                        // 04  src: GUESS (medium)
    float pointY;                        // 08  src: GUESS (medium)
    float pointZ;                        // 0C  src: GUESS (medium)
    float targetZ;                        // 10  src: GUESS (low)
    float angleTolerance;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412445e0_query) == 0x18, "Struct_1412445e0_query layout");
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

extern "C" bool sub_1412445e0(Struct_1412445e0_query* query /* src: GUESS (medium) */, void* actor /* src: GUESS (medium) */) {
    NiPoint3 rot1 = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((IMovementState*)actor)->DoGetEulerAngles((clib::NiPoint3*)&rot1);

    NiPoint3 pos = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((IMovementState*)actor)->DoGetLocation((clib::NiPoint3*)&pos);

    float height = ((IMovementState*)actor)->DoGetLookingHeight();  // src: GUESS (medium)

    NiPoint3 targetAngles;  // src: GUESS (medium)
    float targetZ = rot1.z;  // src: GUESS (medium)
    *(uint64_t*)&targetAngles.x = 0;

    int queryType = query->queryType;  // src: GUESS (medium)
    if (queryType == 1) {
        targetZ = query->targetZ;
    } else if ((unsigned int)(queryType - 2) <= 1) {
        NiPoint3 diff;  // src: GUESS (medium)
        float dx = query->pointX - pos.x;  // src: GUESS (low)
        float dy = query->pointY - pos.y;  // src: GUESS (low)
        float dz = query->pointZ - (pos.z + height);  // src: GUESS (low)
        diff.x = dx;
        diff.y = dy;
        diff.z = dz;

        float distSq = dy * dy + dx * dx + dz * dz;  // src: GUESS (low)
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
        // Skip the angle math when the target is practically on top of the actor
        if (dist >= 0.1f) {
            targetAngles.z = NiPoint3_GetZAngleFromVector(&diff.x);
            WrapAngleToRange(&targetAngles.z, -3.1415927f, 3.1415927f);
            if (query->queryType == 2) {
                float s = diff.z / dist;  // src: GUESS (low)
                float pitch;  // src: GUESS (low)
                if (s <= -1.0f) {
                    pitch = -1.5707964f;
                } else if (s >= 1.0f) {
                    pitch = 1.5707964f;
                } else {
                    pitch = asinf(s);
                }
                targetAngles.x = -pitch;
                WrapAngleToRange(&targetAngles.x, -3.1415927f, 3.1415927f);
            }
            targetZ = targetAngles.z;
        }
    }

    NiPoint3 rot2 = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((IMovementState*)actor)->DoGetEulerAngles((clib::NiPoint3*)&rot2);

    float delta = targetZ - rot2.z;  // src: GUESS (medium)
    // Wrap the heading delta back into [-pi, pi]
    if (delta > 3.1415927f) {
        delta = fmodf(delta - -3.1415927f, 6.2831855f) - 3.1415927f;
    } else if (delta < -3.1415927f) {
        delta = fmodf(delta - -3.1415927f, 6.2831855f) + 3.1415927f;
    }

    return !(fabsf(delta) > query->angleTolerance);
}
