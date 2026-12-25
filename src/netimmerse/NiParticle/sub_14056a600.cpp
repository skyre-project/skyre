// name: NiPlanarCollider::ComputeCollisionOffset  // src: GUESS (confidence: low) (folder is NiParticle; takes a plane normal, projects points onto it, and returns a difference vector)
// sub_14056a600: cloned from sub_14056acc0 (same instruction shape; address references re-pointed by shapeclone.py)
extern "C" void CombatUtilities_CalculateMovementAngle(float* out, float* a, float* b);  // 1405691d0
extern "C" void CombatUtilities_CalculateMovementAngle(float* out, float* a, float* b);  // 1405691d0

// Computes out = (a2-derived vector) - selected point from a3 (sign-tested against a4 normal).
extern "C" float* sub_14056a600(float* out /* src: GUESS (medium) */, float* ptA /* src: GUESS (low) */, float* colliderData /* src: GUESS (low) */, float* planeNormal /* src: GUESS (medium) */) {
    float diffBase[4];  // src: GUESS (low)
    float negNormal[4];  // src: GUESS (medium)
    float selected[3];  // src: GUESS (low)
    CombatUtilities_CalculateMovementAngle(diffBase, ptA, planeNormal);
    float normalZ = planeNormal[2];  // src: GUESS (low)
    float normalY = -planeNormal[1];  // src: GUESS (low)
    negNormal[0] = -planeNormal[0];
    float normalX = negNormal[0];  // src: GUESS (low)
    float negNormalZ = -normalZ;  // src: GUESS (low)
    negNormal[1] = normalY;
    negNormal[2] = negNormalZ;
    CombatUtilities_CalculateMovementAngle(selected, colliderData + 1, negNormal);
    float selX = selected[0];  // src: GUESS (low)
    float selY = selected[1];  // src: GUESS (low)
    float selZ = selected[2];  // src: GUESS (low)
    // Offset the selected point by colliderData's vector when the dot product is positive.
    if ((colliderData[11] * normalY + colliderData[10] * normalX) + colliderData[12] * negNormalZ > 0.0f) {
        selY = selected[1] + colliderData[11];
        selZ = selected[2] + colliderData[12];
        selX = selected[0] + colliderData[10];
    } else {
        selZ = selected[2];
    }
    float resultX = diffBase[0] - selX;  // src: GUESS (low)
    float resultY = diffBase[1] - selY;  // src: GUESS (low)
    out[0] = resultX;
    float resultZ = diffBase[2] - selZ;  // src: GUESS (low)
    out[1] = resultY;
    out[2] = resultZ;
    return out;
}
