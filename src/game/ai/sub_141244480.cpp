// Reconstruct sub_141244480: compute target angles from explicit position, rotation, and height
// name: BSPathingFaceTarget::ComputeTargetAngle  // src: FO4_PDB (?ComputeTargetAngle@BSPathingFaceTarget@@QEBAXAEBVNiPoint3A@@000AEAVNiPoint3@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 6.1)
#include <math.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141244480_targetData: a record only this function uses, as far as it is known; src: SHAPE (the class is BSPathingFaceTarget, field names from there)
struct Struct_141244480_targetData {
    int targetType;                          // 00
    float targetX;                        // 04  src: GUESS (medium)
    float targetY;                        // 08  src: GUESS (medium)
    float targetZ;                        // 0C  src: GUESS (medium)
    float targetAngle;                        // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141244480_targetData) == 0x18, "Struct_141244480_targetData layout");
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

extern "C" void sub_141244480(Struct_141244480_targetData* targetData /* src: GUESS (medium) target data block */, const NiPoint3* origin /* src: GUESS (medium) origin position */, const NiPoint3* baseAngles /* src: GUESS (low) base angles */, float heightOffset /* src: GUESS (low) height offset */, NiPoint3* outAngles /* src: GUESS (medium) output angles */) {
    // Default output: base z angle, x/y cleared.
    outAngles->z = baseAngles->z;
    *(uint64_t*)&outAngles->x = 0;

    int kind = targetData->targetType;  // src: GUESS (medium) 1 = fixed height, 2/3 = tracked position
    if (kind == 1) {
        outAngles->z = targetData->targetAngle;
    } else if ((unsigned int)(kind - 2) <= 1) {
        NiPoint3 diff;  // src: GUESS (medium) offset from origin to target
        float dx = targetData->targetX - origin->x;  // src: GUESS (high) x offset
        float dy = targetData->targetY - origin->y;  // src: GUESS (high) y offset
        float dz = targetData->targetZ - (heightOffset + origin->z);  // src: GUESS (high) z offset
        diff.x = dx;
        diff.y = dy;
        diff.z = dz;

        float distSq = dy * dy + dx * dx + dz * dz;  // src: GUESS (high) squared length
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (high) offset length
        // Skip near-zero offsets where the direction is undefined.
        if (dist >= 0.1f) {
            outAngles->z = NiPoint3_GetZAngleFromVector(&diff.x);  // heading, GetHeadingAngle
            WrapAngleToRange(&outAngles->z, -3.1415927f, 3.1415927f);
            if (targetData->targetType == 2) {
                float ratio = diff.z / dist;  // src: GUESS (medium) sine of pitch
                float pitch;  // src: GUESS (medium) pitch angle, clamped asin result
                if (ratio <= -1.0f) {
                    pitch = -1.5707964f;
                } else if (ratio >= 1.0f) {
                    pitch = 1.5707964f;
                } else {
                    pitch = asinf(ratio);
                }
                outAngles->x = -pitch;
                WrapAngleToRange(&outAngles->x, -3.1415927f, 3.1415927f);
            }
        }
    }
}
