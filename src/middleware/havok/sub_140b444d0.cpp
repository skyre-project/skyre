// name: hkpTriangleShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpTriangleShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// The box around the three corners, stretched by the extrusion and grown by the radius.
#include "havok_shapes.h"

using namespace hksimd;

extern "C" void hkVector4_setTransformedPos_a71c0(__m128* result, const clib::hkTransformf* transform, const clib::hkVector4f* point);  // 140aa71c0: hkVector4::setTransformedPos

extern "C" void sub_140b444d0(const havok::TriangleShape* self, const clib::hkTransformf* localToWorld, float tolerance, hkAabb* out) {
    const __m128 reach = _mm_set1_ps(tolerance + self->radius);
    __m128 a, b, c;
    hkVector4_setTransformedPos_a71c0(&a, localToWorld, &self->vertices[0]);
    hkVector4_setTransformedPos_a71c0(&b, localToWorld, &self->vertices[1]);
    hkVector4_setTransformedPos_a71c0(&c, localToWorld, &self->vertices[2]);
    const __m128 low = _mm_min_ps(_mm_min_ps(a, b), c);
    const __m128 high = _mm_max_ps(_mm_max_ps(a, b), c);
    const __m128 extrusion = Vec(self->extrusion);
    Vec(out->min) = _mm_sub_ps(_mm_min_ps(low, _mm_add_ps(low, extrusion)), reach);
    Vec(out->max) = _mm_add_ps(_mm_max_ps(high, _mm_add_ps(high, extrusion)), reach);
}
