// name: ComputeParticleOffsetDelta  // src: GUESS (confidence: low) (returns a 3-vector difference of two helper results, one using the negated a4 offset)
// sub_14056a9d0: out = sub_1405691d0(a2,a4) - sub_140569300(a3, -a4); returns out pointer
extern "C" void CombatUtilities_GetCapsuleSupportPoint(float* out, float* a2, float* a4);  // 1405691d0
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* capsule, float* v);  // 140569300

extern "C" float* sub_14056a9d0(float* out /* src: GUESS (high) */, float* shapeA /* src: GUESS (low) */, float* shapeB /* src: GUESS (low) */, float* offset /* src: GUESS (medium) */) {
    float negDelta[4];  // src: GUESS (medium) negated copy of offset, passed to sub_140569300
    float combined[4];  // src: GUESS (low) result of sub_1405691d0(shapeA, offset)
    float shifted[6];  // src: GUESS (low) result of sub_140569300(shapeB, -offset)
    CombatUtilities_GetCapsuleSupportPoint(combined, shapeA, offset);
    float negDeltaZ = offset[2];  // src: GUESS (medium)
    negDelta[0] = -offset[0];
    float negDeltaY = -offset[1];  // src: GUESS (medium)
    negDelta[2] = -negDeltaZ;
    negDelta[1] = negDeltaY;
    CombatUtilities_GetConeSupportPoint(shifted, shapeB, negDelta);
    float diffY = combined[1] - shifted[1];  // src: GUESS (low)
    out[0] = combined[0] - shifted[0];
    float diffZ = combined[2] - shifted[2];  // src: GUESS (low)
    out[1] = diffY;
    out[2] = diffZ;
    return out;
}
