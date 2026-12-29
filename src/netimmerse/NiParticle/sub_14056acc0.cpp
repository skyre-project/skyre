// name: NiPSysPlanarCollider::ComputePlaneOffsetVector  // src: GUESS (confidence: low) (normal-based plane offset from src point, sign test on dot product, projects base onto plane)
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300
extern "C" void CombatUtilities_GetCapsuleSupportPoint(float* out, float* a, float* b);  // 1405691d0

// Computes out = (base-derived vector) - selected point from src (sign-tested against normal).
extern "C" float* sub_14056acc0(float* out /* src: GUESS (high) */, float* base /* src: GUESS (medium) */, float* src /* src: GUESS (medium) */, float* normal /* src: GUESS (medium) */) {
    float projected[4];  // src: GUESS (medium)
    float negNormal[4];  // src: GUESS (medium)
    float offset[3];  // src: GUESS (medium)
    CombatUtilities_GetConeSupportPoint(projected, base, normal);
    float nz = normal[2];  // src: GUESS (medium)
    float ny = -normal[1];  // src: GUESS (medium)
    negNormal[0] = -normal[0];
    float nx = negNormal[0];  // src: GUESS (medium)
    float negNz = -nz;  // src: GUESS (medium)
    negNormal[1] = ny;
    negNormal[2] = negNz;
    CombatUtilities_GetCapsuleSupportPoint(offset, src + 1, negNormal);
    float offX = offset[0];  // src: GUESS (medium)
    float offY = offset[1];  // src: GUESS (medium)
    float offZ = offset[2];  // src: GUESS (medium)
    // Pick the point from src when the dot product with the normal is positive.
    if ((src[11] * ny + src[10] * nx) + src[12] * negNz > 0.0f) {
        offY = offset[1] + src[11];
        offZ = offset[2] + src[12];
        offX = offset[0] + src[10];
    } else {
        offZ = offset[2];
    }
    float dx = projected[0] - offX;  // src: GUESS (medium)
    float dy = projected[1] - offY;  // src: GUESS (medium)
    out[0] = dx;
    float dz = projected[2] - offZ;  // src: GUESS (medium)
    out[1] = dy;
    out[2] = dz;
    return out;
}
