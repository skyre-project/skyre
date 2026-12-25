// name: hkpCapsuleShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// The box around both end points, grown by the radius.
#include "havok_shapes.h"
#include "types/hkpCapsuleShape.h"

using namespace hksimd;

extern "C" void sub_140b3b840(const hkpCapsuleShape* self, const clib::hkTransformf* localToWorld, float tolerance, hkAabb* out) {
    const __m128 reach = _mm_set1_ps(tolerance + self->radius);
    const __m128 a = TransformPoint(*localToWorld, Vec(self->vertexA));
    const __m128 b = TransformPoint(*localToWorld, Vec(self->vertexB));
    Vec(out->min) = _mm_sub_ps(_mm_min_ps(a, b), reach);
    Vec(out->max) = _mm_add_ps(_mm_max_ps(a, b), reach);
}
