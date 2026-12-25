// name: ComputeParticleEmitterOffset  // src: GUESS (confidence: low) (normalizes dir, offsets candidate by scale, returns delta minus candidate; purpose unclear)
#include <intrin.h>

extern "C" void CombatUtilities_CalculateMovementAngle(float* a, float* b, float* c);  // 1405691d0

extern "C" float* sub_14056a860(float* out /* src: GUESS (medium) */,
                                float* pos /* src: GUESS (low) */,
                                float* xform /* src: GUESS (low) */,
                                float* dir /* src: GUESS (medium) */) {
    float delta[3];  // src: GUESS (medium) result of sub_1405691d0(delta, pos, dir)
    CombatUtilities_CalculateMovementAngle(delta, pos, dir);
    float negX = -dir[0];  // src: GUESS (medium) negated direction x
    float negY = -dir[1];  // src: GUESS (medium) negated direction y
    float negZ = -dir[2];  // src: GUESS (medium) negated direction z
    float lenSq = (negY * negY + negX * negX) + negZ * negZ;  // src: GUESS (medium) squared length
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium) length
    float nx;  // src: GUESS (medium) normalized x
    float ny;  // src: GUESS (medium) normalized y
    float nz;  // src: GUESS (medium) normalized z
    // Near-zero length: fall back to a zero vector instead of dividing.
    if (len > 0.000001f) {
        float invLen = 1.0f / len;  // src: GUESS (medium) reciprocal length
        nx = negX * invLen;
        ny = negY * invLen;
        nz = negZ * invLen;
    } else {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }
    float scale = xform[5];  // src: GUESS (low) scale term
    float cx = nx * scale + xform[2];  // src: GUESS (low) candidate x
    float cy = ny * scale + xform[3];  // src: GUESS (low) candidate y
    float cz = nz * scale + xform[4];  // src: GUESS (low) candidate z
    // Offset the candidate only when the dot product with xform[6..8] is positive.
    if (((xform[7] * negY + xform[6] * negX) + xform[8] * negZ) > 0.0f) {
        cx = cx + xform[6];
        cy = cy + xform[7];
        cz = cz + xform[8];
    }
    float outY = delta[1] - cy;  // src: GUESS (low) output y
    out[0] = delta[0] - cx;
    float outZ = delta[2] - cz;  // src: GUESS (low) output z
    out[1] = outY;
    out[2] = outZ;
    return out;  // src: GUESS (low)
}
