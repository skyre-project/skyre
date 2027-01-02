// name: hkpSphereShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// sub_140b3a9c0: AABB (min, max) = xform[3] -/+ (a3 + a1[+0x20]) splatted.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConvexShape.h"
#include <intrin.h>

extern "C" void sub_140b3a9c0(hkpConvexShape* self, const __m128* xform /* src: GUESS (high) */, float value /* src: GUESS (low) */, __m128* aabb /* src: GUESS (medium) */) {
    __m128 r = _mm_set1_ps(value + self->radius);
    aabb[0] = _mm_sub_ps(xform[3], r);
    aabb[1] = _mm_add_ps(xform[3], r);
}
