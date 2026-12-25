// name: GetMinkowskiSupportDifference  // src: GUESS (confidence: medium) (shape support point minus sphere support point along normalized -dir; GJK-style, called from the GJK)
// Computes the support point difference along direction dir between shape a2 and sphere a3.
#include <intrin.h>

extern "C" float* CombatUtilities_CalculateMovementAngle(float* out /* src: GUESS (medium) */, float* shape /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */);  // 1405691d0

extern "C" float* sub_14056aa80(float* out /* src: GUESS (medium) */, float* shape /* src: GUESS (medium) */, float* sphere /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    float supportPt[6];  // src: GUESS (medium) retail keeps 0x18 bytes at [rsp+0x20] for the callee's result
    CombatUtilities_CalculateMovementAngle(supportPt, shape, dir);

    float nx = -dir[0];  // src: GUESS (high)
    float ny = -dir[1];  // src: GUESS (high)
    float nz = -dir[2];  // src: GUESS (high)

    float lenSq = (ny * ny + nx * nx) + nz * nz;  // src: GUESS (high)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (high)

    if (len > 0.000001f) {
        float invLen = 1.0f / len;  // src: GUESS (high)
        nx *= invLen;
        ny *= invLen;
        nz *= invLen;
    } else {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }

    float r = sphere[4];  // src: GUESS (medium) sphere radius
    float sx = nx * r + sphere[1];  // src: GUESS (medium) sphere centre x
    float sy = ny * r + sphere[2];  // src: GUESS (medium) sphere centre y
    float sz = nz * r + sphere[3];  // src: GUESS (medium) sphere centre z

    out[0] = supportPt[0] - sx;
    out[1] = supportPt[1] - sy;
    out[2] = supportPt[2] - sz;
    return out;
}
