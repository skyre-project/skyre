// name: ComputeMinkowskiSupportPoint  // src: GUESS (confidence: medium) (returns supportAdir minus supportB-dir, the GJK/Minkowski support pattern)
// Minkowski difference support point computation
namespace {
struct Vec3 {
    float x, y, z;
};
}

extern "C" float* CombatUtilities_GetCapsuleSupportPoint(void* out, void* a2, void* dir);  // 1405691d0
extern "C" unsigned int* CombatUtilities_GetConeSupportPoint(void* out /* src: GUESS (medium) */, void* shapeB /* src: GUESS (low) */, void* negDir /* src: GUESS (medium) */);  // 140569300

extern "C" float* sub_140569f80(float* out /* src: GUESS (medium) */,
                                float* shapeA /* src: GUESS (low) */,
                                float* shapeB /* src: GUESS (low) */,
                                float* dir /* src: GUESS (medium) */) {
    Vec3 supportA;  // src: GUESS (medium)
    Vec3 supportB;  // src: GUESS (medium)

    CombatUtilities_GetCapsuleSupportPoint(&supportA.x, shapeA + 1, dir);

    float dx = dir[0];  // src: GUESS (high)
    float dy = dir[1];  // src: GUESS (high)
    float dz = dir[2];  // src: GUESS (high)

    float ex = shapeA[10];  // src: GUESS (low)
    float ey = shapeA[11];  // src: GUESS (low)
    float ez = shapeA[12];  // src: GUESS (low)

    float px = supportA.x;  // src: GUESS (medium)
    float py, pz;  // src: GUESS (medium)

    // Extra offset along shapeA's (ex, ey, ez) when it lies in the dir half-space
    if ((dx * ex + dy * ey) + dz * ez > 0.0f) {
        px += ex;
        py = supportA.y + ey;
        pz = supportA.z + ez;
    } else {
        pz = supportA.z;
        py = supportA.y;
    }

    // Shape B is queried in the opposite direction (-dir)
    supportA.x = -dx;
    supportA.y = -dy;
    supportA.z = -dz;

    CombatUtilities_GetConeSupportPoint(&supportB.x, shapeB, &supportA.x);

    float rx = px - supportB.x;  // src: GUESS (medium)
    float ry = py - supportB.y;  // src: GUESS (medium)
    float rz = pz - supportB.z;  // src: GUESS (medium)

    out[0] = rx;
    out[1] = ry;
    out[2] = rz;
    return out;
}
