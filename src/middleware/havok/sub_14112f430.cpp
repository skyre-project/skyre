// name: hkGeometryUtils::arePointsInsidePlanes  // src: GUESS (confidence: low) (Havok convex-hull helper; tests points and used vertices against plane equations)
// sub_14112f430: sets *result to whether every point and every used vertex lies below every plane (plane distance
// not at or above the tolerance), stopping at the first one outside; returns result.
#include <cstddef>

namespace {
// Vector4_14112f430: an hkVector4 as the function reads it; src: SHAPE (16-byte aligned four floats)
struct alignas(16) Vector4_14112f430 {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    float w;                            // 0C  plane offset for plane equations
};
static_assert(sizeof(Vector4_14112f430) == 0x10, "Vector4_14112f430 layout");

// Vectors: an hkArray<hkVector4> (data, size); src: SHAPE (data pointer at 0, int size at 8)
struct Vectors {
    Vector4_14112f430* data;            // 00
    int size;                           // 08  // src: GUESS (confidence: high) (loop bound, sign-extended)
    int capacityAndFlags;               // 0C  // src: GUESS (confidence: medium) (hkArray layout)
};
static_assert(sizeof(Vectors) == 0x10, "Vectors layout");
static_assert(offsetof(Vectors, data) == 0x0, "Vectors data offset");
static_assert(offsetof(Vectors, size) == 0x8, "Vectors size offset");

// signed distance of a point from a plane, summed in retail's order
static __forceinline float PlaneDistance(const Vector4_14112f430& point, const Vector4_14112f430& plane) {
    return (point.z * plane.z + plane.w) + (point.y * plane.y + point.x * plane.x);
}

// inside unless the distance reaches the tolerance (a NaN distance counts as inside, as in retail)
static __forceinline bool IsInside(float distance, float tolerance) {
    return !(distance >= tolerance);
}
}  // namespace

extern "C" bool* sub_14112f430(bool* result /* src: GUESS (high) */, Vectors* points /* src: GUESS (medium) */,
                               Vectors* usedVertices /* src: GUESS (medium) */, Vectors* planeEquations /* src: GUESS (high) */,
                               float tolerance /* src: GUESS (high) */) {
    const long long planeCount = planeEquations->size;
    *result = true;
    for (long long plane = 0; plane < planeCount && *result; ++plane) {
        if (*result) {
            const long long pointCount = points->size;
            for (long long i = 0; i < pointCount; ++i) {
                const float distance = PlaneDistance(points->data[i], planeEquations->data[plane]);
                const bool inside = *result && IsInside(distance, tolerance);
                *result = inside;
                if (!inside)
                    break;
            }
        }
        if (*result) {
            const long long vertexCount = usedVertices->size;
            for (long long i = 0; i < vertexCount; ++i) {
                bool inside = false;
                if (*result)
                    inside = IsInside(PlaneDistance(usedVertices->data[i], planeEquations->data[plane]), tolerance);
                *result = inside;
                if (!inside)
                    break;
            }
        }
    }
    return result;
}
