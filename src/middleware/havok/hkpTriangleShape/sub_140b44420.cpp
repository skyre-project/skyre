// name: hkpTriangleShape::getCentreImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of hkpConvexShape; the LE vtable has it there; CommonLib has this name or the slot's order otherwise)
// sub_140b44420: the centre of the triangle: the mean of its three vertices.
// Virtual (slot 17 of hkpTriangleShape 1419ea130 and of Bethesda's hkNormalTriangleShape 141a83bf0); Havok asks convex
// shapes for their centre in collision agents and queries, so physics against triangle shapes reaches it.
#include <stddef.h>
#include <xmmintrin.h>
#include "types/hkpTriangleShape.h"
#include "global_names.h"

namespace {
// TriangleShape: the vertices of hkpTriangleShape (the class header only has padding there); src: SHAPE
struct TriangleVertices {
    unsigned char _pad_0[0x30];
    clib::hkVector4f vertices[3];  // 30
};
static_assert(sizeof(TriangleVertices) <= sizeof(hkpTriangleShape), "TriangleVertices layout");
static_assert(offsetof(TriangleVertices, vertices) == 0x30, "TriangleVertices layout");
}  // namespace

extern "C" __m128 DAT_1419eb2f0;  // (1/3, 1/3, 1/3, 1/3)

extern "C" void sub_140b44420(const hkpTriangleShape* self, clib::hkVector4f* centreOut) {
    const TriangleVertices* triangle = reinterpret_cast<const TriangleVertices*>(self);
    __m128 sum = _mm_add_ps(_mm_load_ps(&triangle->vertices[1].x), _mm_load_ps(&triangle->vertices[0].x));
    _mm_store_ps(&centreOut->x, sum);
    sum = _mm_add_ps(_mm_load_ps(&triangle->vertices[2].x), sum);
    _mm_store_ps(&centreOut->x, _mm_mul_ps(sum, kVec4_OneThird));
}
