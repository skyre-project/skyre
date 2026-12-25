// name: AddBorderPlane  // src: GUESS (confidence: medium) (called for the border edges of a flat hull by hkGeomConvexHullBuilder::computePlanes sub_141119ac0)
// sub_14111cc90: adds the plane that stands on a flat triangle's edge, at right angles to the triangle, with the triangle's third
// vertex on its inner side. An edge without length adds nothing.
#include "havok_object.h"
#include "havok_simd.h"

namespace {
using Vectors = clib::hkArrayOf<__m128>;
constexpr float kInnerSideTolerance = 1e-6f;
constexpr float kMinSquaredLength = 1e-4f;

__forceinline void SetSize(Vectors& array, int size) {
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, size < 2 * capacity ? 2 * capacity : size, sizeof(__m128));
    array.size = size;
}
}  // namespace

extern "C" void sub_14111cc90(const __m128* plane /* src: GUESS (high) */, const __m128* start /* src: GUESS (high) */,
                              const __m128* end /* src: GUESS (high) */, const __m128* third /* src: GUESS (high) */,
                              clib::hkArrayOf<__m128>* planes /* src: GUESS (high) */) {
    const int index = planes->size;
    SetSize(*planes, index + 1);
    __m128* const added = &planes->items[index];

    *added = hksimd::Cross(*plane, _mm_sub_ps(*start, *end));
    if (hksimd::Dot3(_mm_sub_ps(*third, *end), *added) > kInnerSideTolerance)
        *added = hksimd::Negate(*added);

    const float squaredLength = hksimd::Dot3(*added, *added);
    if (squaredLength > kMinSquaredLength) {
        *added = hksimd::Scale(*added, hksimd::FastReciprocalSqrt(squaredLength));
        ((float*)added)[3] = -hksimd::Dot3(*added, *start);
    } else {
        SetSize(*planes, planes->size - 1);
    }
}
