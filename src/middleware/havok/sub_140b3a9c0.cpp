// name: hkpSphereShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// sub_140b3a9c0: AABB (min, max) = a2[3] -/+ (a3 + a1[+0x20]) splatted.
#include "types/hkpConvexShape.h"
#include <intrin.h>

extern "C" void sub_140b3a9c0(hkpConvexShape* self, const __m128* a2, float value /* src: GUESS (low) */, __m128* aabb /* src: GUESS (medium) */) {
    __m128 r = _mm_set1_ps(value + self->radius);
    aabb[0] = _mm_sub_ps(a2[3], r);
    aabb[1] = _mm_add_ps(a2[3], r);
}
