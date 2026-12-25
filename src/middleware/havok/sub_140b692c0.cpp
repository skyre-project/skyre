// name: hkpSphereMotion::applyForce  // src: HAVOK_SDK (vtable slot 0x16 of hkpSphereMotion, declared by hkpMotion: void applyForce(float deltaTime, void* force, void* p))
// sub_140b692c0: broadcast-scale *v by s into a stack temp and dispatch vtbl[+0xA0](self, &tmp, p).
// FIX (next3): s is a FLOAT in xmm1 (retail: movaps xmm0,xmm1; shufps 0). The old `__m128 s` by value made
// MSVC x64 pass it by reference, so we read [rdx] (the caller's float bits as a pointer -> AV at +0x4 with
// rdx=0xc000 on the npcs scenario).
#include "types/hkpSphereMotion.h"
#include <intrin.h>

extern "C" long long sub_140b692c0(hkpSphereMotion* self, float s, __m128* v, __m128* p) {
    __m128 t = _mm_set_ss(s);
    t = _mm_mul_ps(_mm_shuffle_ps(t, t, 0), *v);
    return ((long long (*)(hkpSphereMotion*, __m128*, __m128*))(*(const hkpSphereMotion_vtbl**)self)->applyPointImpulse)(self, &t, p);
}
