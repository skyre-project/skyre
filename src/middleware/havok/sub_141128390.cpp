// name: hkpSimpleMeshShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpSimpleMeshShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// The box around all vertices, wider by the shape's radius and the tolerance on each side.
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpSimpleMeshShape.h"

extern "C" void hkVector4_setTransformedPos_a71c0(__m128* result, const clib::hkTransformf* transform, const clib::hkVector4f* point);  // 140aa71c0: setTransformedPos

extern "C" void sub_141128390(const hkpSimpleMeshShape* self, const clib::hkTransformf* localToWorld, float tolerance, hkAabb* out) {
    using namespace hksimd;
    constexpr int kRealMax = 0x7F7FFFEE;  // HK_REAL_MAX, nearly FLT_MAX
    const __m128 highest = _mm_castsi128_ps(_mm_set_epi32(0, kRealMax, kRealMax, kRealMax));
    const __m128 lowest = _mm_castsi128_ps(_mm_set_epi32(0, kRealMax | 0x80000000, kRealMax | 0x80000000, kRealMax | 0x80000000));
    Vec(out->min) = highest;
    Vec(out->max) = lowest;
    for (int i = 0; i < self->vertices.size; ++i) {
        __m128 vertex;
        hkVector4_setTransformedPos_a71c0(&vertex, localToWorld, &self->vertices.items[i]);
        Vec(out->min) = _mm_min_ps(Vec(out->min), vertex);
        Vec(out->max) = _mm_max_ps(Vec(out->max), vertex);
    }
    const __m128 margin = _mm_set1_ps(tolerance + self->radius);
    Vec(out->min) = _mm_sub_ps(Vec(out->min), margin);
    Vec(out->max) = _mm_add_ps(Vec(out->max), margin);
}
