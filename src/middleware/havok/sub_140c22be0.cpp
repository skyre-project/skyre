// name: hkpJacobianSchema_beginAngularMotor  // src: GUESS (confidence: low) (the generic constraint's angular motor, sub_140b79840, starts its solver element here and completes it in sub_140c22ca0)
// sub_140c22be0: begins the solver element of an angular motor about `axis`: the axis in the axes of both bodies and the
// mass the motor meets, which also goes to the motor's input as its virtual mass.
#include <float.h>
#include "havok_simd.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpVelocityAccumulator.h"

using namespace hksimd;

namespace {
struct Struct_140c22be0_element {
    __m128 axisA;                       // 00  w: the mass the motor meets
    __m128 axisB;                       // 10
};
static_assert(sizeof(Struct_140c22be0_element) == 0x20, "Struct_140c22be0_element layout");

struct Struct_140c22be0_motorInput {  // hkpConstraintMotorInput  // src: HAVOK_SDK (the class name)
    float virtualMass;  // 00
};

// The rotation into a body's axes: the three scratch vectors of its velocity accumulator.
__forceinline const __m128* ToBody(const hkpVelocityAccumulator* body) { return (const __m128*)&body->scratch0; }
}

extern "C" void sub_140c22be0(const __m128* axis /* src: GUESS (high) */, const hkpConstraintQueryIn* in /* src: GUESS (high) */,
                              Struct_140c22be0_element* element /* src: GUESS (high) */, Struct_140c22be0_motorInput* motorInput /* src: GUESS (high) */) {
    const hkpVelocityAccumulator* bodyA = in->bodyA;
    const hkpVelocityAccumulator* bodyB = in->bodyB;
    const __m128 axisA = Rotate(ToBody(bodyA), *axis);
    element->axisA = axisA;
    const __m128 axisB = Rotate(ToBody(bodyB), Negate(*axis));
    element->axisB = axisB;
    const __m128 inverseMass = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(axisA, axisA), Vec(bodyA->invMasses)),
                                          _mm_mul_ps(_mm_mul_ps(axisB, axisB), Vec(bodyB->invMasses)));
    const float mass = 1.0f / ((Z(inverseMass) + (Y(inverseMass) + X(inverseMass))) + FLT_EPSILON);
    element->axisA.m128_f32[3] = mass;
    motorInput->virtualMass = mass;
}
