// name: hkgpMeshInternals::RayCaster::addLeaf  // src: LE_MAP (matching code,  vtable slot 0x1 of hkgpMeshInternals::RayCaster, matcher confidence 1)
// sub_141151db0: intersects the caster's ray with the triangle of a leaf. If the ray hits the triangle closer than the
// nearest hit so far, the caster records the triangle and the distance. Returns the distance of the nearest hit so far.
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141151db0_vertex: a point the triangle refers to; its position is at +20; src: SHAPE (class not known)
struct Struct_141151db0_vertex {
    unsigned char _pad_0[0x20];
    __m128 position;  // 20
};
static_assert(sizeof(Struct_141151db0_vertex) == 0x30, "Struct_141151db0_vertex layout");

// Struct_141151db0_triangle: three vertex references and the plane of the triangle; src: SHAPE (class not known)
struct Struct_141151db0_triangle {
    unsigned char _pad_0[0x10];
    Struct_141151db0_vertex* vertex0;   // 10
    Struct_141151db0_vertex* vertex1;   // 18
    Struct_141151db0_vertex* vertex2;   // 20
    unsigned char _pad_28[0x18];
    __m128 plane;  // 40  xyz normal, w the offset of the plane equation
};
static_assert(sizeof(Struct_141151db0_triangle) == 0x50, "Struct_141151db0_triangle layout");

// Struct_141151db0_leaf: the part of a leaf this function uses; src: SHAPE (class not known)
struct Struct_141151db0_leaf {
    unsigned char _pad_0[0x20];
    Struct_141151db0_triangle* triangle;  // 20
};
static_assert(sizeof(Struct_141151db0_leaf) == 0x28, "Struct_141151db0_leaf layout");

// Struct_141151db0_caster: the ray and the nearest hit so far; src: SHAPE (no header in the project; fields as this function uses them)
struct Struct_141151db0_caster {
    unsigned char _pad_0[0x10];
    __m128 origin;                           // 10  ray start
    __m128 direction;                        // 20  ray direction
    Struct_141151db0_triangle* hitTriangle;  // 30  triangle of the nearest hit so far
    float hitT;                              // 38  distance of the nearest hit so far; the limit for a new hit
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141151db0_caster) == 0x40, "Struct_141151db0_caster layout");
}

// checkPointInsideTriangle: src: GUESS (medium) (name from matching code, , hkGeometryProcessing::checkPointInsideTriangle; no declaration in the project)
extern "C" bool hkGeometryProcessing_checkPointInsideTriangle(void* point, void* triA, void* triB, void* triC, float epsilon /* src: GUESS (medium) */);  // 141122640

// src: GUESS (medium) (lane 0 of a 16-byte constant; the numerator of the plane distance)
extern "C" float DAT_1419ba4b0;
// src: GUESS (high) (FLT_EPSILON; the Hex-Rays literal 0.00000011920929)
extern "C" float DAT_141829400;
// src: GUESS (high) (-FLT_EPSILON; the tolerance for the point-in-triangle test)
extern "C" float DAT_1419e3fa0;

namespace {
// Dot product of the x, y and z lanes, summed in the order z + (y + x) as retail does.
__forceinline float DotXYZ(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    float yx = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55)) + _mm_cvtss_f32(p);
    return _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA)) + yx;
}

// Value of the plane equation at a point: normal . point + offset, summed in the order retail uses.
__forceinline float PlaneValueAt(__m128 plane, __m128 point) {
    __m128 p = _mm_mul_ps(plane, point);
    float zw = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA)) + _mm_cvtss_f32(_mm_shuffle_ps(plane, plane, 0xFF));
    float yx = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55)) + _mm_cvtss_f32(p);
    return zw + yx;
}
}  // namespace

extern "C" float sub_141151db0(Struct_141151db0_caster* self /* src: GUESS (high) */, Struct_141151db0_leaf* leaf /* src: GUESS (high) */) {
    Struct_141151db0_triangle* triangle = leaf->triangle;
    const __m128 origin = self->origin;
    const __m128 direction = self->direction;
    const __m128 plane = triangle->plane;

    // How fast the ray moves towards the plane; zero when the ray is parallel to it.
    const float closing = DotXYZ(plane, direction);
    if (closing * closing <= kFloat_1p192093em7)
        return self->hitT;

    // Distance along the ray where it meets the plane.
    const float planeValue = PlaneValueAt(plane, origin);
    const float t = (kVec4_Zero - planeValue) / closing;
    if (!(t > 0.0f) || !(t < self->hitT))
        return self->hitT;

    alignas(16) __m128 hitPoint = _mm_add_ps(_mm_mul_ps(direction, _mm_set1_ps(t)), origin);
    if (!hkGeometryProcessing_checkPointInsideTriangle(&hitPoint, &triangle->vertex0->position, &triangle->vertex1->position,
                                                       &triangle->vertex2->position, kNegFloatEpsilon))
        return self->hitT;

    self->hitT = t;
    self->hitTriangle = triangle;
    return t;
}
