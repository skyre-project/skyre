// name: hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal  // src: GUESS (confidence: high) (HAVOK_SDK declares it with these parameters; only welding calls this)
// The normal of a triangle, of length 1; zero if the triangle has no area.
#include "havok_simd.h"

using namespace hksimd;

extern "C" void sub_140b38940(const __m128* vertex0, const __m128* vertex1, const __m128* vertex2, __m128* normal) {
    const __m128 edge01 = _mm_sub_ps(*vertex1, *vertex0);
    const __m128 edge12 = _mm_sub_ps(*vertex2, *vertex1);
    const __m128 cross = Cross(edge01, edge12);
    *normal = Scale(cross, FastReciprocalSqrt(Dot3(cross, cross)));
}
