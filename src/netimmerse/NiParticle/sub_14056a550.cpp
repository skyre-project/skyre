// name: NiParticle_ComputeOffsetDifference  // src: GUESS (confidence: low) (negates dir, calls helper on lhs,dir and rhs,-dir, returns component-wise difference)
// sub_14056a550: out = sub_1405691d0(a2, a4) - sub_1405691d0(a3, -a4) (3-float vector op), returns out
// sub_1405691d0 is GJKSupportPoint (comment only; callee keeps its sub_ name)
extern "C" void CombatUtilities_CalculateMovementAngle(float* out, float* a, float* b);  // 1405691d0

extern "C" float* sub_14056a550(float* out /* src: GUESS (medium) */, float* lhs /* src: GUESS (medium) */, float* rhs /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    float negDir[4];  // src: GUESS (medium) -- negated copy of dir
    float lhsSum[4];  // src: GUESS (medium) -- sub_1405691d0(lhs, dir)
    float rhsSum[6];  // src: GUESS (medium) -- sub_1405691d0(rhs, negDir)
    CombatUtilities_CalculateMovementAngle(lhsSum, lhs, dir);
    float dirZ = dir[2];  // src: GUESS (low)
    negDir[0] = -*dir;
    float dirY = -dir[1];  // src: GUESS (low)
    negDir[2] = -dirZ;
    negDir[1] = dirY;
    CombatUtilities_CalculateMovementAngle(rhsSum, rhs, negDir);
    float diffY = lhsSum[1] - rhsSum[1];  // src: GUESS (low)
    *out = lhsSum[0] - rhsSum[0];
    float diffZ = lhsSum[2] - rhsSum[2];  // src: GUESS (low)
    out[1] = diffY;
    out[2] = diffZ;
    return out;
}
