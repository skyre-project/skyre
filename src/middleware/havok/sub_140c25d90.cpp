// name: hkpJacobianSchema_beginLinearMotor  // src: GUESS (confidence: low) (the linear counterpart of sub_140c22be0; the generic constraint, sub_140b78b10, and the constraint data builder sub_140c1f070 call it before writing the motor's schema with sub_140c25ec0)
// sub_140c25d90: begins the solver element of a linear motor along `axis` through `pivot`: the linear axis and the two
// angular parts (the lever arm of each body's centre of mass crossed with the axis, in that body's axes). The inverse
// mass the motor meets goes to the element, the mass itself to the element and to the motor's input.
#include <float.h>
#include "havok_simd.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpVelocityAccumulator.h"

using namespace hksimd;

namespace {
struct Struct_140c25d90_element {  // hkp1Lin2AngJacobian  // src: HAVOK_SDK (names only)
    __m128 linear;                      // 00
    __m128 angularA;                    // 10  w: the mass the motor meets
    __m128 angularB;                    // 20  w: its inverse
};
static_assert(sizeof(Struct_140c25d90_element) == 0x30, "Struct_140c25d90_element layout");

struct Struct_140c25d90_motorInput {  // hkpConstraintMotorInput  // src: HAVOK_SDK (the class name)
    float virtualMass;  // 00
};

// The rotation into a body's axes and its centre of mass: scratch vectors of its velocity accumulator.
__forceinline const __m128* ToBody(const hkpVelocityAccumulator* body) { return (const __m128*)&body->scratch0; }
__forceinline __m128 CenterOfMass(const hkpVelocityAccumulator* body) { return Vec(body->scratch3); }
}

extern "C" Struct_140c25d90_motorInput* sub_140c25d90(const __m128* axis /* src: GUESS (high) */, const __m128* pivot /* src: GUESS (high) */,
                                                      const hkpConstraintQueryIn* in /* src: GUESS (high) */, Struct_140c25d90_element* element /* src: GUESS (high) */,
                                                      Struct_140c25d90_motorInput* motorInput /* src: GUESS (high) */) {
    const hkpVelocityAccumulator* bodyB = in->bodyB;
    const hkpVelocityAccumulator* bodyA = in->bodyA;
    element->linear = *axis;
    const __m128 armA = _mm_sub_ps(*pivot, CenterOfMass(bodyA));
    const __m128 armB = _mm_sub_ps(*pivot, CenterOfMass(bodyB));
    const __m128 angularA = Rotate(ToBody(bodyA), Cross(armA, *axis));
    element->angularA = angularA;
    const __m128 angularB = Rotate(ToBody(bodyB), Cross(*axis, armB));
    element->angularB = angularB;

    const __m128 angularTerms = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angularA, angularA), Vec(bodyA->invMasses)),
                                           _mm_mul_ps(_mm_mul_ps(angularB, angularB), Vec(bodyB->invMasses)));
    // w: the linear part, the two inverse masses
    const __m128 terms = WithW(angularTerms, _mm_add_ps(Vec(bodyA->invMasses), Vec(bodyB->invMasses)));
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(terms, terms, _MM_SHUFFLE(1, 0, 3, 2)), terms);
    const __m128 sums = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    const float inverseMass = X(sums) + FLT_EPSILON;
    const float mass = 1.0f / inverseMass;
    element->angularB.m128_f32[3] = inverseMass;
    element->angularA.m128_f32[3] = mass;
    motorInput->virtualMass = mass;
    return motorInput;
}
