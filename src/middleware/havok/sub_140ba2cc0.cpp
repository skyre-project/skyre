// name: hkpMotorAction::hkpMotorAction  // src: LE_MAP (??0hkpMotorAction@@QAE@PAVhkpRigidBody@@ABVhkVector4@@MM@Z, matched by the vtables it references: hkpMotorAction)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpUnaryAction.h"
#include "types/hkpMotorAction.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"

extern "C" void hkpUnaryAction_ctor(hkpUnaryAction* self, void* a2, char*);  // 140b500c0
extern "C" char DAT_1419fa0b8[];

struct Opaque_140ba2cc0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ba2cc0(hkpMotorAction* self, Opaque_140ba2cc0_a2* a2, const __m128* axisIn /* src: GUESS (medium) */, float value /* src: GUESS (low) */, int gainIn /* src: GUESS (medium) */) {
    hkpUnaryAction_ctor(self, a2, 0);
    *(void**)self = hkpMotorAction_vftable;
    (*(__m128*)&self->axis.x) = *axisIn;
    *(int*)&self->gain = gainIn;
    self->spinRate = value;
    self->active = 1;
    __m128 axisVec = (*(__m128*)&self->axis.x);
    __m128 squared = _mm_mul_ps(axisVec, axisVec);
    __m128 pairSum = _mm_add_ps(_mm_shuffle_ps(squared, squared, 0x4E), squared);
    __m128 lengthSquared = _mm_add_ps(_mm_shuffle_ps(pairSum, pairSum, 0xB1), pairSum);
    __m128 x = _mm_shuffle_ps(lengthSquared, lengthSquared, 0);
    __m128 r = _mm_rsqrt_ss(x);
    __m128 t = _mm_mul_ss(x, r);
    t = _mm_mul_ss(t, r);
    __m128 h = _mm_mul_ss(_mm_set_ss(0.5f), r);
    h = _mm_mul_ss(h, _mm_sub_ss(_mm_set_ss(3.0f), t));
    __m128 mask = _mm_cmpeq_ss(x, _mm_setzero_ps());
    __m128 res = _mm_andnot_ps(mask, h);
    res = _mm_shuffle_ps(res, res, 0);
    (*(__m128*)&self->axis.x) = _mm_mul_ps(res, axisVec);
    return self;
}
