// name: hkpSphereMotion::applyForce  // src: HAVOK_SDK (vtable slot 0x17 of hkpSphereMotion, declared by hkpMotion: void applyForce(float deltaTime, void* force))
// sub_140b69290: rigid-motion linear impulse -- linVel(+0xe0) += (s * impulse) * invMass(w of +0xd0).
// Written from the retail binary (SkyrimSE.exe 1.7.104.0); the float scale arrives in xmm1.
// Explicit aligned loads/stores: retail uses movaps on the 16-byte-aligned hkpMotion vectors.
#include <intrin.h>
extern "C" void sub_140b69290(__m128* motion, float s, const __m128* impulse) {
    __m128 inv = _mm_load_ps((const float*)&motion[13]);
    __m128 v = _mm_mul_ps(_mm_set1_ps(s), _mm_load_ps((const float*)impulse));
    v = _mm_mul_ps(v, _mm_shuffle_ps(inv, inv, 0xFF));
    _mm_store_ps((float*)&motion[14], _mm_add_ps(v, _mm_load_ps((const float*)&motion[14])));
}
