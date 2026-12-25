// name: ComputeParticleDirectionOffset  // src: GUESS (confidence: low) (normalizes dir, negates it for sub_1405691d0, writes a transformed offset to out)
// Normalize dir, get the origin offset along -dir via sub_1405691d0, then combine with xform into out.
#include <intrin.h>

extern "C" void CombatUtilities_CalculateMovementAngle(float* out /* src: GUESS (medium) */, float* a /* src: GUESS (low) */, float* v /* src: GUESS (medium) */);  // 1405691d0

extern "C" float* sub_14056b320(float* out /* src: GUESS (medium) */, float* xform /* src: GUESS (low) */,
                                float* origin /* src: GUESS (low) */, float* dir /* src: GUESS (medium) */) {
    float dirX = dir[0];  // src: GUESS (medium)
    float dirY = dir[1];  // src: GUESS (medium)
    float dirZ = dir[2];  // src: GUESS (medium)
    float dirLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dirY * dirY + dirX * dirX) + dirZ * dirZ)));  // src: GUESS (medium)
    float normX, normY, normZ;  // src: GUESS (medium)
    if (dirLen > 0.000001f) {
        float inv = 1.0f / dirLen;
        normX = inv * dirX;
        normY = inv * dirY;
        normZ = inv * dirZ;
    } else {
        // Degenerate direction: fall back to a zero vector.
        normX = 0.0f;
        normY = 0.0f;
        normZ = 0.0f;
    }
    float negDir[4];  // src: GUESS (medium)
    float rel[4];  // src: GUESS (medium)
    negDir[0] = -dirX;
    negDir[1] = -dirY;
    negDir[2] = -dirZ;
    CombatUtilities_CalculateMovementAngle(rel, origin, negDir);
    float resY = (normY * xform[4] + xform[2]) - rel[1];  // src: GUESS (low)
    float resZ = (normZ * xform[4] + xform[3]) - rel[2];  // src: GUESS (low)
    out[0] = (normX * xform[4] + xform[1]) - rel[0];
    out[1] = resY;
    out[2] = resZ;
    return out;
}
