// name: CalcLinearCastAabb  // src: GUESS (confidence: medium) (the box of body A in the space of body B, made longer by the path)
// The box around everything that body A touches on its path, in the space of body B.
#include "havok_shapes.h"
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpCdBody.h"
#include "types/hkpLinearCastCollisionInput.h"

extern "C" void hkTransform_setMulInverseMul_a4460(clib::hkTransformf* result, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4460: setMulInverseMul

extern "C" void sub_140c7e390(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpLinearCastCollisionInput* input, hkAabb* aabb) {
    using namespace hksimd;
    const auto* worldFromB = (const clib::hkTransformf*)bodyB->motion;
    clib::hkTransformf bFromA;
    hkTransform_setMulInverseMul_a4460(&bFromA, worldFromB, (const clib::hkTransformf*)bodyA->motion);
    havok::Calls(bodyA->shape).getAabbImpl(bFromA, input->tolerance, *aabb);

    const __m128 path = RotateInverse(worldFromB->rotation, Vec(input->path));
    Vec(aabb->min) = _mm_add_ps(_mm_min_ps(_mm_setzero_ps(), path), Vec(aabb->min));
    Vec(aabb->max) = _mm_add_ps(_mm_max_ps(_mm_setzero_ps(), path), Vec(aabb->max));
}
