// name: hkpPlaneShape::castSphere  // src: LE_MAP (vtable slot 0xC of hkpPlaneShape; matching code, , matcher confidence 1)
// sub_140b3a640: sweeps a sphere from a start point to an end point against a plane that is limited to a box. If the sphere
// crosses from the front of the plane to the back and the point where its centre touches the plane lies inside the box, it
// reports the hit to the sink's first slot and returns what that slot returns. Otherwise it returns the bit mask of the box
// axes the contact point is inside of (retail leaves the stack address of the return slot when the sphere does not cross).

#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace {

// Struct_140b3a640_planeShape: the plane and the box it is limited to; src: SHAPE (hkpPlaneShape fields as this function uses them)
struct Struct_140b3a640_planeShape {
    unsigned char _pad_0[0x20];
    __m128 plane;                       // 20  xyz normal, w the plane constant  // src: GUESS (medium)
    __m128 aabbCenter;                  // 30  centre of the box  // src: GUESS (medium) (hkpPlaneShape aabb centre)
    __m128 aabbHalfExtents;             // 40  half size of the box  // src: GUESS (medium) (hkpPlaneShape aabb half extents)
};
static_assert(sizeof(Struct_140b3a640_planeShape) == 0x50, "Struct_140b3a640_planeShape layout");

// Struct_140b3a640_sweep: the sphere sweep the caller asks for; src: SHAPE (class not known)
struct Struct_140b3a640_sweep {
    __m128 start;                       // 00  // src: GUESS (high) (where the sphere centre starts)
    __m128 end;                         // 10  // src: GUESS (high) (where the sphere centre ends)
    unsigned char _pad_20[0x10];
    float radius;                       // 30  // src: GUESS (high) (sphere radius)
    float crossMin;                     // 34  // src: GUESS (low) (distance the sweep must move into the plane for a hit)
    unsigned char _pad_38[0x8];
};
static_assert(sizeof(Struct_140b3a640_sweep) == 0x40, "Struct_140b3a640_sweep layout");

// Struct_140b3a640_hit: the record the sink receives for a hit; src: SHAPE (class not known)
struct Struct_140b3a640_hit {
    __m128 plane;                       // 00  copy of the shape's plane
    float fraction;                     // 10  // src: GUESS (high) (hit fraction along the sweep)
    unsigned char _pad_14[0x8];         // 14  written as one all-ones qword
    unsigned char _pad_1C[0x4];
    unsigned int shapeKey;  // 20  // src: GUESS (low) (set to -1)
    unsigned char _pad_24[0x1C];
    int shapeKeyIndex;  // 40  // src: GUESS (low) (set to 0)
    unsigned char _pad_44[0xC];
};
static_assert(sizeof(Struct_140b3a640_hit) == 0x50, "Struct_140b3a640_hit layout");

// Struct_140b3a640_hitSink: an object whose first slot takes the hit; src: SHAPE (vtable only)
struct Struct_140b3a640_hitSink {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_140b3a640_hitSink) == 0x8, "Struct_140b3a640_hitSink layout");

typedef long long (*HitFn)(void* self, void* context, Struct_140b3a640_hit* hit);

__forceinline float AbsF(float x) {
    return _mm_cvtss_f32(_mm_andnot_ps(_mm_set_ss(-0.0f), _mm_set_ss(x)));
}

// Signed distance of a point from the plane, minus the sphere radius; the sum is taken in the same order as the shape code.
__forceinline float PlaneDistance(__m128 plane, __m128 point, float radius) {
    const float zPart = point.m128_f32[2] * plane.m128_f32[2] + plane.m128_f32[3];
    const float xyPart = point.m128_f32[1] * plane.m128_f32[1] + point.m128_f32[0] * plane.m128_f32[0];
    return (zPart + xyPart) - radius;
}

}  // namespace

extern "C" long long sub_140b3a640(
    Struct_140b3a640_planeShape* shape /* src: GUESS (high) */,
    Struct_140b3a640_sweep* sweep /* src: GUESS (high) */,
    void* castContext /* src: GUESS (low) */,
    Struct_140b3a640_hitSink* sink /* src: GUESS (high) */) {
    // Retail leaves this value in RAX when the sphere does not cross the plane.
    long long result = reinterpret_cast<long long>(_AddressOfReturnAddress());

    const float startDist = PlaneDistance(shape->plane, sweep->start, sweep->radius);
    const float endDist = PlaneDistance(shape->plane, sweep->end, sweep->radius);

    // Written as !(x >= 0) so that a NaN end distance takes the same branch as retail's COMISS.
    if (!(endDist >= 0.0f) && (startDist - endDist) >= sweep->crossMin) {
        float fraction = 0.0f;
        if (startDist > 0.0f)
            fraction = startDist / (startDist - endDist);

        // The point the sphere centre touches the plane at; it must be inside the box on all three axes.
        int insideMask = 0;
        for (int axis = 0; axis < 3; ++axis) {
            const float point = (1.0f - fraction) * sweep->start.m128_f32[axis] + sweep->end.m128_f32[axis] * fraction;
            if (AbsF(point - shape->aabbCenter.m128_f32[axis]) <= shape->aabbHalfExtents.m128_f32[axis])
                insideMask |= 1 << axis;
        }
        result = insideMask;

        if (insideMask == 7) {
            Struct_140b3a640_hit hit;
            hit.plane = shape->plane;
            hit.fraction = fraction;
            const unsigned long long allOnes = ~0ull;
            memcpy(hit._pad_14, &allOnes, sizeof allOnes);
            hit.shapeKey = 0xFFFFFFFFu;
            hit.shapeKeyIndex = 0;
            return ((HitFn)sink->vtbl[0])(sink, castContext, &hit);
        }
    }
    return result;
}
