// name: hkpCompressedMeshShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// The box around the mesh in the world: the mesh's own box turned and moved, and a little larger.
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpCompressedMeshShape.h"

extern "C" void sub_1410e6220(const hkpCompressedMeshShape* self, const clib::hkTransformf* localToWorld, float tolerance, hkAabb* box) {
    using namespace hksimd;
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 minimum = Vec(self->bounds.min);
    const __m128 maximum = Vec(self->bounds.max);
    const __m128 localExtents = _mm_mul_ps(_mm_sub_ps(maximum, minimum), half);
    const __m128 localCentre = _mm_mul_ps(_mm_add_ps(maximum, minimum), half);

    const __m128* columns = (const __m128*)&localToWorld->rotation;
    const __m128 extents = _mm_add_ps(_mm_add_ps(Abs(_mm_mul_ps(Splat<0>(localExtents), columns[0])), Abs(_mm_mul_ps(Splat<1>(localExtents), columns[1]))),
                                      _mm_add_ps(Abs(_mm_mul_ps(Splat<2>(localExtents), columns[2])), _mm_set1_ps(tolerance)));
    const __m128 centre = TransformPoint(*localToWorld, localCentre);
    Vec(box->min) = _mm_add_ps(Negate(extents), centre);
    Vec(box->max) = _mm_add_ps(centre, extents);
}
