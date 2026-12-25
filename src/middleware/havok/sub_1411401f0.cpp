// name: hkgpMesh::setPlane  // src: FO4_PDB (hkgpMesh::setPlane, grow rv6 G1)
// Computes the plane of a triangle. If wanted, it also checks that the triangle has a useful size and reports every edge
// that is too short and an area that is too small; the result says whether all was fine.
#include <stddef.h>
#include "havok_simd.h"

using namespace hksimd;

struct Mesh {  // hkgpMesh
    char unk000[0x10C];
    float minEdgeLengthSquared;         // 10C
    float minNormalLength;              // 110  twice the smallest area
};
static_assert(offsetof(Mesh, minNormalLength) == 0x110, "Mesh layout");

extern "C" void sub_141149920(Mesh* self, const __m128* from, const __m128* to);  // reports a short edge
extern "C" void sub_141149910(Mesh* self, const __m128* a, const __m128* b, const __m128* c);  // reports a small triangle

static __forceinline bool IsLongEnough(Mesh* self, __m128 edge, float minLengthSquared, const __m128* from, const __m128* to) {
    if (Dot3(edge, edge) <= minLengthSquared) {
        sub_141149920(self, from, to);
        return false;
    }
    return true;
}

extern "C" bool sub_1411401f0(Mesh* self, const __m128* a, const __m128* b, const __m128* c, __m128* plane, bool checkSize) {
    const float minLengthSquared = self->minEdgeLengthSquared;
    bool isGood = true;

    const __m128 ab = _mm_sub_ps(*b, *a);
    if (checkSize && !IsLongEnough(self, ab, minLengthSquared, a, b))
        isGood = false;
    const __m128 ac = _mm_sub_ps(*c, *a);
    if (checkSize && !IsLongEnough(self, ac, minLengthSquared, a, c))
        isGood = false;
    const __m128 bc = _mm_sub_ps(*c, *b);
    if (checkSize && !IsLongEnough(self, bc, minLengthSquared, c, b))
        isGood = false;

    *plane = Cross(ab, ac);
    float& planeW = ((float*)plane)[3];
    planeW = Sqrt(Dot3(*plane, *plane));
    if (checkSize && planeW < self->minNormalLength) {
        sub_141149910(self, a, b, c);
        isGood = false;
    }

    *plane = Scale(*plane, 1.0f / planeW);
    planeW = 0.0f - Dot3(*a, *plane);
    return isGood;
}
