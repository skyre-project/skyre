// name: hkpTriangleShape::getSupportingVertexImpl  // src: HAVOK_SDK (vtable slot 0xe of hkpTriangleShape, declared by hkpConvexShape: void getSupportingVertexImpl(void* direction, hkpCdVertex* supportingVertexOut))
// Finds the corner of the triangle that lies farthest in a direction. An extruded triangle has three more corners. The corner's
// number goes into the w lane, in the low bits of the float 0.5.
#include "havok_simd.h"

using namespace hksimd;

namespace {

struct TriangleShape {
    void* unk0[6];                      // 00  hkpConvexShape and the welding data
    __m128 vertices[3];                 // 30
    __m128 extrusion;                   // 60
};
static_assert(sizeof(TriangleShape) == 0x70, "triangle layout");

constexpr int kVertexIdTag = 0x3F000000;

}  // namespace

extern "C" void sub_140b43c10(const TriangleShape* triangle, const __m128* direction, __m128* vertexOut) {
    __m128 distances = RotateInverse(triangle->vertices, *direction);
    int vertex = 2;
    float farthest = Z(distances);
    if (farthest <= Y(distances)) {
        vertex = 1;
        farthest = Y(distances);
    }
    if (X(distances) > farthest)
        vertex = 0;
    *vertexOut = triangle->vertices[vertex];
    if (Dot3(triangle->extrusion, *direction) > 0.0f) {
        vertex += 3;
        *vertexOut = _mm_add_ps(triangle->extrusion, *vertexOut);
    }
    vertexOut->m128_i32[3] = vertex | kVertexIdTag;
}
