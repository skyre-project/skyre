// name: hkpConvexTranslateShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpConvexTranslateShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// The box around a shifted shape: the box around the shape itself, moved by the shift in world space.
#include "types/hkpShape.h"
#include "havok_simd.h"
#include "types/hkpConvexTranslateShape.h"

namespace {
struct Aabb {
    __m128 min;
    __m128 max;
};
struct ShapeVtbl {  // hkpShape
    void* unk00[7];
    void (*getAabbImpl)(const void* self, const clib::hkTransformf* localToWorld, float tolerance, Aabb* out);  // 38
};
}

extern "C" void sub_140b422f0(const hkpConvexTranslateShape* self, const clib::hkTransformf* localToWorld, float tolerance, Aabb* out) {
    const hkpShape* child = self->childShape.childShape;
    (*(const ShapeVtbl* const*)child)->getAabbImpl(child, localToWorld, tolerance, out);
    const __m128 shift = hksimd::Rotate(localToWorld->rotation, hksimd::Vec(self->translation));
    out->min = _mm_add_ps(out->min, shift);
    out->max = _mm_add_ps(out->max, shift);
}
