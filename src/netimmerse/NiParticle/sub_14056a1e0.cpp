// name: ComputeClampedAxisOffset  // src: GUESS (confidence: low) (dot-sign branch on axis vs pivot translation, then subtracts an axis-projected origin term)
// Conditional vector offset from a2 (dot-sign test vs a4) minus a3-projected helper result; writes a1.
// sub_140569300 is CapsuleSupportPoint (known name, comment only).
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300

extern "C" float* sub_14056a1e0(float* out /* src: GUESS (low) */, float* pivot /* src: GUESS (low) */, float* origin /* src: GUESS (low) */, float* axis /* src: GUESS (low) */) {
    float projA[3];  // src: GUESS (low)
    float projB[3];  // src: GUESS (low)
    CombatUtilities_GetConeSupportPoint(projA, pivot + 1, axis);
    float dy = pivot[0xC];  // src: GUESS (low)
    float dx = pivot[0xB];  // src: GUESS (low)
    float axisZ = axis[2];  // src: GUESS (low)
    float resX = projA[0];  // src: GUESS (low)
    float resY;  // src: GUESS (low)
    float resZ;  // src: GUESS (low)
    // Pick the projected offset side based on the dot product sign against the axis.
    if ((axis[0] * dx + axis[1] * dy) + axisZ * pivot[0xD] <= 0.0f) {
        resZ = projA[2];
        resY = projA[1];
    } else {
        resX = projA[0] + dx;
        resY = projA[1] + dy;
        resZ = projA[2] + pivot[0xD];
    }
    // Negated axis is the direction for the origin projection.
    projA[0] = -axis[0];
    projA[1] = -axis[1];
    projA[2] = -axisZ;
    CombatUtilities_GetConeSupportPoint(projB, origin, projA);
    float outY = resY - projB[1];  // src: GUESS (low)
    float outZ = resZ - projB[2];  // src: GUESS (low)
    out[0] = resX - projB[0];
    out[1] = outY;
    out[2] = outZ;
    return out;
}
