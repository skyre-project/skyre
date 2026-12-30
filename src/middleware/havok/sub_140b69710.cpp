// name: hkpBoxMotion::applyForce  // src: HAVOK_SDK (vtable slot 0x16 of hkpBoxMotion, declared by hkpMotion: void applyForce(float deltaTime, void* force, void* p))
#include "types/hkpBoxMotion.h"
#include <intrin.h>

extern "C" __int64 sub_140b69710(hkpBoxMotion* self, float s, __m128* v, __m128* pointIn /* src: GUESS (high) */) {
    __m128 t = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0), *v);
    return ((__int64 (*)(hkpBoxMotion*, __m128*, __m128*))(*(const hkpBoxMotion_vtbl**)self)->applyPointImpulse)(self, &t, pointIn);
}
