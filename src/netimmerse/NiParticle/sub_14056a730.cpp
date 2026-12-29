// name: NiPSCollider::ComputeRelativeOffset  // src: GUESS (confidence: low) (subtracts a rotated, conditionally translated offset from a difference vector, with no clear named-c)
// sub_14056a730: transform a4 via sub_1405691d0/sub_140569300 and write a conditionally-offset result to a1.
extern "C" void CombatUtilities_GetCapsuleSupportPoint(float* out, float* a, float* b);  // 1405691d0
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300

extern "C" float* sub_14056a730(float* out /* src: GUESS (medium) */,
                                float* origin /* src: GUESS (medium) */,
                                float* transform /* src: GUESS (medium) */,
                                float* dir /* src: GUESS (medium) */) {
    float diff[4];  // src: GUESS (medium)
    float negDir[4];  // src: GUESS (medium)
    float rot[3];  // src: GUESS (medium)
    CombatUtilities_GetCapsuleSupportPoint(diff, origin, dir);
    float z = dir[2];  // src: GUESS (medium)
    float negY = -dir[1];  // src: GUESS (medium)
    negDir[0] = -*dir;
    float negX = negDir[0];  // src: GUESS (medium)
    float negZ = -z;  // src: GUESS (medium)
    negDir[1] = negY;
    negDir[2] = negZ;
    CombatUtilities_GetConeSupportPoint(rot, transform + 1, negDir);
    float offX = rot[0];  // src: GUESS (low)
    float offY = rot[1];  // src: GUESS (low)
    float offZ;  // src: GUESS (low)
    // Choose the rotated offset unless the transform's translation faces the direction.
    if ((float)((float)((float)(transform[0xC] * negY) + (float)(transform[0xB] * negX)) + (float)(transform[0xD] * negZ)) <= 0.0f) {
        offZ = rot[2];
    } else {
        offY = rot[1] + transform[0xC];
        offZ = rot[2] + transform[0xD];
        offX = rot[0] + transform[0xB];
    }
    float resX = diff[0] - offX;  // src: GUESS (low)
    float resY = diff[1] - offY;  // src: GUESS (low)
    *out = resX;
    float resZ = diff[2] - offZ;  // src: GUESS (low)
    out[1] = resY;
    out[2] = resZ;
    return out;
}
