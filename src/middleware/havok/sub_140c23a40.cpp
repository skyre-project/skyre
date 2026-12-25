// name: buildAngularJacobian  // src: GUESS (confidence: low) (writes one 0x20-byte solver element: an axis in the axes of both bodies, the inverse of the mass it meets, and the target speed)
// Adds a constraint on the rotation around one axis to the list that the solver works through.
#include <float.h>
#include "havok_simd.h"

using namespace hksimd;

namespace {

struct AngularConstraint {
    __m128 error;                       // 00
    __m128 axis;                        // 10
    __m128 unk20;                       // 20  its scalar product with the error is the angle to correct
};

struct SolverBody {
    __m128 unk0[3];                     // 00
    __m128 inverseInertia;              // 30  about the body's axes
    __m128 toBody[3];                   // 40
};

struct SolverInput {
    char unk0[0x20];
    float tau;                          // 20
    float virtualMassFactor;            // 24
    char unk28[8];
    const SolverBody* bodyA;            // 30
    const SolverBody* bodyB;            // 38
};
static_assert(sizeof(SolverInput) == 0x40, "solver input layout");

struct JacobianElement {
    __m128 axisA;                       // 00  w: the mass that the constraint meets; the lowest byte of x is the element's type
    __m128 axisB;                       // 10  w: the speed to reach
};

constexpr unsigned char kAngularJacobian = 12;

}  // namespace

extern "C" void sub_140c23a40(const AngularConstraint* constraint, const SolverInput* input, JacobianElement** next) {
    const SolverBody* bodyA = input->bodyA;
    const SolverBody* bodyB = input->bodyB;
    JacobianElement* element = *next;
    __m128 axisA = Rotate(bodyA->toBody, constraint->axis);
    __m128 axisB = Rotate(bodyB->toBody, Negate(constraint->axis));
    element->axisA = axisA;
    element->axisB = axisB;
    __m128 inverseMass = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(axisA, axisA), bodyA->inverseInertia),
                                    _mm_mul_ps(_mm_mul_ps(axisB, axisB), bodyB->inverseInertia));
    element->axisA.m128_f32[3] = input->virtualMassFactor / ((Z(inverseMass) + (Y(inverseMass) + X(inverseMass))) + FLT_EPSILON);
    element->axisB.m128_f32[3] = -Dot3(constraint->unk20, constraint->error) * input->tau;
    *next = element + 1;
    element->axisA.m128_f32[0] += FLT_EPSILON;  // so that the type byte does not make a denormal number of 0
    *(unsigned char*)&element->axisA = kAngularJacobian;
}
