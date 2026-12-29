// name: hk1dAngularLimitBuildJacobian  // src: GUESS (confidence: high) (one angular row from axis, minimum, maximum, computed angle and tau; schema type 13)
// sub_140c22910: adds a constraint on the rotation around one axis to the solver's list: the axis in the axes of both
// bodies, the mass it meets scaled by the constraint's own factor, the speed to reach, and two bounds of the impulse.
#include <float.h>
#include "havok_simd.h"

using namespace hksimd;

namespace {
// src: SHAPE (what the command list hands over)
struct Struct_140c22910_constraint {
    __m128 axis;                        // 00
    float boundA;                       // 10  // src: GUESS (low)
    float boundB;                       // 14  // src: GUESS (low)
    float targetSpeed;                  // 18  // src: GUESS (low)
    float factor;                       // 1C  // src: GUESS (low) (scales the mass and the bounds)
};
static_assert(sizeof(Struct_140c22910_constraint) == 0x20, "Struct_140c22910_constraint layout");

struct Struct_140c22910_body {
    __m128 unk00[3];                    // 00
    __m128 inverseInertia;              // 30  about the body's axes
    __m128 toBody[3];                   // 40
};
static_assert(sizeof(Struct_140c22910_body) == 0x70, "Struct_140c22910_body layout");

struct Struct_140c22910_input {
    unsigned char _pad_0[0x8];
    float timeFactor;  // 08  // src: GUESS (low) (negated it scales the speed and the bounds)
    unsigned char _pad_C[0x24];
    const Struct_140c22910_body* bodyA;  // 30
    const Struct_140c22910_body* bodyB;  // 38
};
static_assert(sizeof(Struct_140c22910_input) == 0x40, "Struct_140c22910_input layout");

struct Struct_140c22910_element {
    __m128 axisA;                       // 00  w: the mass the constraint meets; the lowest byte of x is the element's type
    __m128 axisB;                       // 10  w: the speed to reach
    float boundA;                       // 20
    float boundB;                       // 24
    float factor;                       // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_140c22910_element) == 0x30, "Struct_140c22910_element layout");

const unsigned char kAngularJacobianWithBounds = 13;  // src: GUESS (medium)
}

extern "C" void sub_140c22910(const Struct_140c22910_constraint* constraint /* src: GUESS (high) */, const Struct_140c22910_input* input /* src: GUESS (high) */,
                              Struct_140c22910_element** next /* src: GUESS (high) */) {
    const Struct_140c22910_body* bodyA = input->bodyA;
    const Struct_140c22910_body* bodyB = input->bodyB;
    const float factor = constraint->factor;
    Struct_140c22910_element* element = *next;
    const __m128 axisA = Rotate(bodyA->toBody, constraint->axis);
    const __m128 axisB = Rotate(bodyB->toBody, Negate(constraint->axis));
    element->axisA = axisA;
    element->axisB = axisB;
    const __m128 inverseMass = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(axisA, axisA), bodyA->inverseInertia), _mm_mul_ps(_mm_mul_ps(axisB, axisB), bodyB->inverseInertia));
    element->axisA.m128_f32[3] = factor / ((Z(inverseMass) + (Y(inverseMass) + X(inverseMass))) + FLT_EPSILON);

    const float scale = -input->timeFactor;
    element->axisB.m128_f32[3] = scale * constraint->targetSpeed;
    element = *next;
    *next = element + 1;
    element->boundA = constraint->boundA * scale * factor;
    element->boundB = constraint->boundB * scale * factor;
    element->factor = factor;
    element->axisA.m128_f32[0] += FLT_EPSILON;  // so that the type byte does not make a denormal number of 0
    *(unsigned char*)&element->axisA = kAngularJacobianWithBounds;
}
