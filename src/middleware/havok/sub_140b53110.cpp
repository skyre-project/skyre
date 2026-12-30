// name: hkpContactPoint_GetSeparatingVelocity  // src: GUESS (confidence: medium) (the speed of two bodies' points against each other along the contact normal, from their linear and angular velocities)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140b8ac70.h"
#include "types/Struct_140b53110.h"
#include <intrin.h>

namespace {
// Struct_140b53110_a3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b53110_a3 {
    unsigned char _pad_0[0x230];
    unsigned char linearVelocity[0x10];         // 230  src: GUESS (medium)
    unsigned char angularVelocity[0x8];          // 240  src: GUESS (medium)
};
}

namespace {
// Struct_140b53110_a4: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b53110_a4 {
    unsigned char _pad_0[0x230];
    unsigned char linearVelocity[0x10];         // 230  src: GUESS (medium)
    unsigned char angularVelocity[0x8];          // 240  src: GUESS (medium)
};
}
// sub_140b53110: scalar sum of ((cross terms of two bodies' axis/offset vectors) - ...) * a5[1]; a5 is the 5th (stack) arg.
extern "C" float sub_140b53110(const Struct_140b53110* bodyA /* src: GUESS (medium) */, const Struct_140b8ac70* bodyB /* src: GUESS (medium) */, const __m128* posA /* src: GUESS (medium) */, const __m128* centerB /* src: GUESS (medium) */, const __m128* contactPoint /* src: GUESS (medium) */) {
    __m128 angularVelocityA = *(const __m128*)&((Struct_140b53110_a3*)bodyA)->angularVelocity[0];
    __m128 b5 = *(const __m128*)&((Struct_140b53110_a4*)bodyB)->angularVelocity[0];
    __m128 p = _mm_sub_ps(*contactPoint, *posA);
    __m128 q = _mm_sub_ps(*contactPoint, *centerB);
    __m128 t1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xD2), _mm_shuffle_ps(angularVelocityA, angularVelocityA, 0xC9)),
                           _mm_mul_ps(_mm_shuffle_ps(p, p, 0xC9), _mm_shuffle_ps(angularVelocityA, angularVelocityA, 0xD2)));
    __m128 t2 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b5, b5, 0xC9), _mm_shuffle_ps(q, q, 0xD2)),
                           _mm_mul_ps(_mm_shuffle_ps(b5, b5, 0xD2), _mm_shuffle_ps(q, q, 0xC9)));
    __m128 x = _mm_add_ps(t1, *(const __m128*)&((Struct_140b53110_a3*)bodyA)->linearVelocity[0]);
    __m128 y = _mm_add_ps(t2, *(const __m128*)&((Struct_140b53110_a4*)bodyB)->linearVelocity[0]);
    __m128 projectedVelocity = _mm_mul_ps(_mm_sub_ps(x, y), contactPoint[1]);
    return _mm_cvtss_f32(_mm_shuffle_ps(projectedVelocity, projectedVelocity, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(projectedVelocity, projectedVelocity, 0x55)) + _mm_cvtss_f32(projectedVelocity));
}
