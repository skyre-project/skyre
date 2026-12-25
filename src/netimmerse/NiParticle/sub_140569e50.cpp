// name: NiParticle_ComputeOffsetPoint  // src: GUESS (confidence: low) (cross products of dir with vecA and vecB, then a sign-gated offset of the result)
#include <windows.h>

extern "C" void CombatUtilities_CalculateMovementAngle(float* out, float* a, float* b);  // 1405691d0

extern "C" float* sub_140569e50(float* out /* src: GUESS (medium) */,
                                float* vecA /* src: GUESS (low) */,
                                float* vecB /* src: GUESS (low) */,
                                float* dir /* src: GUESS (low) */) {
    float offset[3];  // src: GUESS (medium)
    float delta[8];  // src: GUESS (medium)
    CombatUtilities_CalculateMovementAngle(offset, vecA + 1, dir);
    float ay = vecA[0xB];  // src: GUESS (low)
    float ax = vecA[0xA];  // src: GUESS (low)
    float dirZ = dir[2];  // src: GUESS (low)
    float resX = offset[0];  // src: GUESS (low)
    float resY;  // src: GUESS (low)
    float resZ;  // src: GUESS (low)
    // Choose the offset branch based on the sign of dot(dir, vecA's tail).
    if ((float)((float)((float)(dir[0] * ax) + (float)(dir[1] * ay)) + (float)(dirZ * vecA[0xC])) > 0.0f) {
        resX = offset[0] + ax;
        resY = offset[1] + ay;
        resZ = offset[2] + vecA[0xC];
    } else {
        resZ = offset[2];
        resY = offset[1];
    }
    // Negated direction, used as the second operand of the final difference.
    float negY = -dir[1];  // src: GUESS (low)
    offset[0] = -dir[0];
    offset[1] = negY;
    offset[2] = -dirZ;
    CombatUtilities_CalculateMovementAngle(delta, vecB, offset);
    float outY = resY - delta[1];  // src: GUESS (low)
    float outZ = resZ - delta[2];  // src: GUESS (low)
    out[0] = resX - delta[0];
    out[1] = outY;
    out[2] = outZ;
    return out;
}
