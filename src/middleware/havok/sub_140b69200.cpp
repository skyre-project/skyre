// name: hkpSphereMotion::applyPointImpulse  // src: HAVOK_SDK (vtable slot 0x14 of hkpSphereMotion, declared by hkpMotion: void applyPointImpulse(void* imp, void* p))
// sub_140b69200: rigid-motion point impulse -- linVel(+0xe0) += invMass(w of +0xd0) * impulse;
// angVel(+0xf0) += invInertia(+0xd0, per lane) * cross(impulse, point - centerOfMass(+0x70)).
// Explicit aligned loads/stores: retail uses movaps on the 16-byte-aligned hkpMotion vectors.
#include <intrin.h>
extern "C" void sub_140b69200(__m128* motion, const __m128* impulse, const __m128* point) {
    __m128 inv = _mm_load_ps((const float*)&motion[13]);
    _mm_store_ps((float*)&motion[14], _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(inv, inv, 0xFF), _mm_load_ps((const float*)impulse)), _mm_load_ps((const float*)&motion[14])));
    __m128 j = _mm_load_ps((const float*)impulse);
    __m128 r = _mm_sub_ps(_mm_load_ps((const float*)point), _mm_load_ps((const float*)&motion[7]));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(j, j, 0xD2), _mm_shuffle_ps(r, r, 0xC9)),
                          _mm_mul_ps(_mm_shuffle_ps(j, j, 0xC9), _mm_shuffle_ps(r, r, 0xD2)));
    _mm_store_ps((float*)&motion[15], _mm_add_ps(_mm_mul_ps(c, _mm_load_ps((const float*)&motion[13])), _mm_load_ps((const float*)&motion[15])));
}
