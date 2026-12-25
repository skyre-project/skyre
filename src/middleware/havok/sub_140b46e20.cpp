// name: hkpSampledHeightFieldShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpSampledHeightFieldShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// The box around the height field in the world. Looks for the lowest and highest sample first if nobody gave the range of heights.
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpSampledHeightFieldShape.h"

namespace {

__forceinline float Min(float a, float b) { return a < b ? a : b; }
__forceinline float Max(float a, float b) { return a > b ? a : b; }
__forceinline __m128 Abs(__m128 v) { return _mm_and_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))); }

__forceinline void FindHeightRange(hkpSampledHeightFieldShape* field) {
    float lowest = field->getHeightAtImpl(0, 0);
    float highest = lowest;
    if (!(field->extents.y < 0.0f)) return;

    for (int x = 0; x < field->xRes; ++x) {
        for (int z = 0; z < field->zRes; ++z) {
            const float height = field->getHeightAtImpl(x, z);
            lowest = Min(height, lowest);
            highest = Max(height, highest);
        }
    }
    // The scale can be negative.
    const float a = lowest * field->intToFloatScale.y;
    const float b = highest * field->intToFloatScale.y;
    const float bottom = Min(b, a);
    const float top = Max(a, b);
    field->heightCenter = (top + bottom) * 0.5f;
    field->extents.y = top - bottom;
}

}  // namespace

extern "C" void sub_140b46e20(hkpSampledHeightFieldShape* self, const clib::hkTransformf& localToWorld, float tolerance, hkAabb& out) {
    FindHeightRange(self);

    const __m128* columns = (const __m128*)&localToWorld.rotation;
    const __m128 halfExtents = _mm_mul_ps(hksimd::Vec(self->extents), _mm_set1_ps(0.5f));
    clib::hkVector4f middle;
    hksimd::Vec(middle) = halfExtents;
    middle.y = self->heightCenter;

    const __m128 reach = _mm_add_ps(
        _mm_add_ps(Abs(_mm_mul_ps(hksimd::Splat<0>(halfExtents), columns[0])), Abs(_mm_mul_ps(hksimd::Splat<1>(halfExtents), columns[1]))),
        _mm_add_ps(Abs(_mm_mul_ps(hksimd::Splat<2>(halfExtents), columns[2])), _mm_set1_ps(tolerance)));
    const __m128 centre = hksimd::TransformPoint(localToWorld, hksimd::Vec(middle));
    hksimd::Vec(out.min) = _mm_add_ps(hksimd::Negate(reach), centre);
    hksimd::Vec(out.max) = _mm_add_ps(centre, reach);
}
