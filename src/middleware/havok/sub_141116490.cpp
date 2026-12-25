// name: hkGeometryUtils_MakeAxes  // src: GUESS (confidence: medium) (the search for the smallest box, sub_141115390, tries one turn after the other with it)
// Makes three axes at right angles from two directions that move along with a parameter.
#include "havok_simd.h"

namespace {
__forceinline __m128 Normalized3(__m128 v) {
    using namespace hksimd;
    return _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot3(v, v))), v);
}
}

extern "C" void sub_141116490(const __m128* start, const __m128* change, float parameter, __m128* axes) {
    using namespace hksimd;
    for (int i = 0; i < 2; ++i) axes[i] = _mm_add_ps(_mm_mul_ps(change[i], _mm_set1_ps(parameter)), start[i]);
    axes[0] = Normalized3(axes[0]);
    axes[1] = Normalized3(_mm_sub_ps(axes[1], _mm_mul_ps(_mm_set1_ps(Dot3(axes[1], axes[0])), axes[0])));
    axes[2] = Normalized3(Cross(axes[0], axes[1]));
}
