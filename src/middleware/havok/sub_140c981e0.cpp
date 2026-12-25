// name: hkpGsk::checkTriangleBoundaries  // src: HAVOK_SDK (the library declares it and describes what it stores)
// Tells for each edge of a triangle whether a point is on its inner side (a bit for each). On request the normal of the triangle
// becomes the direction to search along; it is made to point from B to A, which can swap two vertices of the triangle.
#include "havok_gsk.h"

namespace {
// x + y + z of three vectors.
__forceinline __m128 SumOfLanes(__m128 a, __m128 b, __m128 c) {
    const __m128 low = _mm_unpacklo_ps(a, b);
    const __m128 x = _mm_movelh_ps(low, c);
    const __m128 y = _mm_shuffle_ps(_mm_movehl_ps(x, low), c, _MM_SHUFFLE(3, 1, 1, 0));
    const __m128 z = _mm_shuffle_ps(_mm_unpackhi_ps(a, b), c, _MM_SHUFFLE(3, 2, 1, 0));
    return _mm_add_ps(_mm_add_ps(y, x), z);
}
template <class T>
__forceinline void Swap(T& a, T& b) {
    const T old = a;
    a = b;
    b = old;
}
}  // namespace

extern "C" int sub_140c981e0(havok::Gsk* self, const __m128* point, __m128* triangle, int supportType) {
    using namespace hksimd;
    const __m128 edge12 = _mm_sub_ps(triangle[2], triangle[1]);
    const __m128 edge20 = _mm_sub_ps(triangle[0], triangle[2]);
    const __m128 edge01 = _mm_sub_ps(triangle[1], triangle[0]);
    const __m128 normal = Cross(edge12, edge20);
    const __m128 inside12 = _mm_mul_ps(Cross(_mm_sub_ps(*point, triangle[1]), edge12), normal);
    const __m128 inside20 = _mm_mul_ps(Cross(_mm_sub_ps(*point, triangle[2]), edge20), normal);
    const __m128 inside01 = _mm_mul_ps(Cross(_mm_sub_ps(*point, triangle[0]), edge01), normal);
    const __m128 dots = SumOfLanes(inside12, inside20, inside01);
    self->checkTriangleDots = dots;
    const int insideMask = _mm_movemask_ps(_mm_cmplt_ps(dots, _mm_setzero_ps())) & havok::kInsideAllEdges;
    if (supportType == havok::kNoSupport) return insideMask;

    self->support = normal;
    if (insideMask != havok::kInsideAllEdges) return insideMask;
    const float side = Dot3(_mm_sub_ps(self->verticesA[0], self->verticesBinA[0]), normal);
    const bool isNegative = _mm_movemask_ps(_mm_set_ss(side)) & 1;  // the sign bit, so -0 counts
    if (!isNegative) return insideMask;
    self->support = Negate(normal);
    Swap(triangle[0], triangle[1]);
    Swap(triangle[4], triangle[5]);  // for B the same vertices in its own space
    float* storedDots = (float*)&self->checkTriangleDots;
    Swap(storedDots[0], storedDots[1]);
    self->featureChange = 1;
    return insideMask;
}
