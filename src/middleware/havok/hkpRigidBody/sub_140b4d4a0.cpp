// name: hkpRigidBody::updateCachedShapeInfo  // src: HAVOK_SDK (declared in hkpRigidBody.h; the shape's extent and the radius round the centre of mass)
// sub_140b4d4a0 -- query a pair of corner vectors from obj (vtbl[7](obj, &tbl, 0, out2)), store their difference to `out`, and set
// self->+0x210 = sqrt(max(|hi-c|^2, |lo-c|^2)) with c at self+0x1f0.
#include "types/hkpShape.h"
#include "types/hkpEntity.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4d4a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4d4a0_self {
    unsigned char _pad_0[0x1F0];
    unsigned char center[0x8];  // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b4d4a0_self) == 0x1F8, "Struct_140b4d4a0_self layout");
}
extern "C" char DAT_14325a850[];
extern "C" void sub_140b4d4a0(hkpEntity* self, hkpShape* obj, float* out) {
    __declspec(align(16)) float tmp[8];
    obj->getAabbImpl(hkTransformIdentity, 0.0f, tmp);
    __m128 lo = _mm_load_ps(tmp);
    __m128 hi = _mm_load_ps(tmp + 4);
    *(__m128*)out = _mm_sub_ps(hi, lo);
    __m128 c = *(__m128*)((Struct_140b4d4a0_self*)self)->center;
    hi = _mm_sub_ps(hi, c);
    lo = _mm_sub_ps(lo, c);
    hi = _mm_mul_ps(hi, hi);
    lo = _mm_mul_ps(lo, lo);
    float f1 = _mm_cvtss_f32(_mm_shuffle_ps(hi, hi, 0xaa)) + (_mm_cvtss_f32(_mm_shuffle_ps(hi, hi, 0x55)) + _mm_cvtss_f32(hi));
    float f2 = _mm_cvtss_f32(_mm_shuffle_ps(lo, lo, 0xaa)) + (_mm_cvtss_f32(_mm_shuffle_ps(lo, lo, 0x55)) + _mm_cvtss_f32(lo));
    if (f2 <= f1) f2 = f1;
    self->motion.motionState.objectRadius = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(f2)));
}
