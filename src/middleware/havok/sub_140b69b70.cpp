// name: hkpCharacterMotion::applyForce  // src: HAVOK_SDK (vtable slot 0x16 of hkpCharacterMotion, declared by hkpMotion: void applyForce(float deltaTime, void* force, void* p))
#include "types/hkpCharacterMotion.h"
#include <intrin.h>
#include <stdint.h>

// Broadcasts scalar xmm1 into a __m128, multiplies by *a3, and forwards to vfunc +0xA0.
extern "C" __int64 sub_140b69b70(hkpCharacterMotion* self, float deltaTime, __m128* force, __m128* point /* src: GUESS (medium) */) {
    __m128 v = _mm_shuffle_ps(_mm_set_ss(deltaTime), _mm_set_ss(deltaTime), 0);
    __m128 tmp = _mm_mul_ps(v, *force);
    return ((__int64 (*)(hkpCharacterMotion*, __m128*, __m128*))(*(const hkpCharacterMotion_vtbl**)self)->applyPointImpulse)(self, &tmp, point);
}
