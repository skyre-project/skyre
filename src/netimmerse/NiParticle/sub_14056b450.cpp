// name: NiParticle_ComputeNormalizedRayPoint  // src: GUESS (confidence: low) (normalizes dir zero-safely, negates it for a helper call on origin, and combines xform with the norm)
// Normalizes dir (zero-safe), calls sub_140569300 (CapsuleSupportPoint) on -dir, and writes the xform-combined point to out.
#include <intrin.h>
#include <xmmintrin.h>

extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300

extern "C" float* sub_14056b450(float* out /* src: GUESS (medium) */, float* xform /* src: GUESS (medium) */, float* origin /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    float dirX = dir[0];  // src: GUESS (medium)
    float dirY = dir[1];  // src: GUESS (medium)
    float dirZ = dir[2];  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((float)((float)(dirY * dirY) + (float)(dirX * dirX)) + (float)(dirZ * dirZ))));  // src: GUESS (medium)
    float nx, ny, nz;  // src: GUESS (medium)
    // Zero-length direction is replaced by a zero vector.
    if (len > 0.000001f) {
        float invLen = 1.0f / len;  // src: GUESS (high)
        nx = invLen * dirX;
        ny = invLen * dirY;
        nz = invLen * dirZ;
    } else {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }
    float negDir[4];  // src: GUESS (medium)
    float rel[4];  // src: GUESS (medium)
    negDir[0] = -dirX;
    negDir[1] = -dirY;
    negDir[2] = -dirZ;
    CombatUtilities_GetConeSupportPoint(rel, origin, negDir);
    float outY = (float)((float)(ny * xform[4]) + xform[2]) - rel[1];  // src: GUESS (medium)
    float outZ = (float)((float)(nz * xform[4]) + xform[3]) - rel[2];  // src: GUESS (medium)
    out[0] = (float)((float)(nx * xform[4]) + xform[1]) - rel[0];
    out[1] = outY;
    out[2] = outZ;
    return out;
}
