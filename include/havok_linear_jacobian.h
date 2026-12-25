// havok_linear_jacobian.h -- one step of Havok's constraint set-up: two bodies may not move against each other along one
// axis at a point. The solver gets a 0x30-byte element with the axis and the turning effect it has on each body.
// Layouts from the code that uses them (src: GUESS (confidence: medium)); the fields of the input named as in the library's
// hkpConstraintQueryStepInfo.
#pragma once
#include <float.h>
#include "havok_simd.h"

namespace linear_jacobian {

struct Constraint {
    __m128 pivotA;  // 00  the attachment points in world space
    __m128 pivotB;  // 10
    __m128 axis;    // 20
};

struct SolverBody {
    __m128 unk00[3];             // 00
    __m128 inverseMasses;        // 30  inverse inertia about the body's axes; w: inverse mass
    __m128 toBody[3];            // 40
    __m128 centerOfMass;         // 70
};
static_assert(sizeof(SolverBody) == 0x80, "solver body layout");

struct SolverInput {
    char unk00[0x20];
    float rhsFactor;          // 20
    float virtualMassFactor;  // 24
    char unk28[8];
    const SolverBody* bodyA;  // 30
    const SolverBody* bodyB;  // 38
};
static_assert(sizeof(SolverInput) == 0x40, "solver input layout");

struct Element {
    __m128 axis;      // 00  w: the speed to reach; the lowest byte of x: the element's type
    __m128 angularA;  // 10  w: the mass the axis meets
    __m128 angularB;  // 20  w: its inverse
};
static_assert(sizeof(Element) == 0x30, "element layout");

constexpr unsigned char kLinearJacobian = 5;

__forceinline void SetW(__m128& v, float w) { v.m128_f32[3] = w; }

// The sum of all four lanes.
__forceinline float Sum4(__m128 v) {
    __m128 pairs = _mm_add_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 0, 3, 2)), v);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}

// Writes the next element and moves the list's end past it. `distance` is how far the points are apart along the axis;
// it is asked for after the other fields are written.
template <class Distance>
__forceinline Element* Add(const Constraint* constraint, const SolverInput* input, Element** next, Distance distance) {
    using namespace hksimd;
    const SolverBody* bodyA = input->bodyA;
    const SolverBody* bodyB = input->bodyB;
    Element* element = *next;
    element->axis = constraint->axis;

    __m128 axis = constraint->axis;
    __m128 armA = _mm_sub_ps(constraint->pivotA, bodyA->centerOfMass);
    __m128 armB = _mm_sub_ps(constraint->pivotA, bodyB->centerOfMass);
    __m128 angularA = Rotate(bodyA->toBody, Cross(armA, axis));
    __m128 angularB = Rotate(bodyB->toBody, Cross(axis, armB));
    element->angularA = angularA;
    element->angularB = angularB;

    __m128 turning = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angularA, angularA), bodyA->inverseMasses),
                                _mm_mul_ps(_mm_mul_ps(angularB, angularB), bodyB->inverseMasses));
    __m128 moving = _mm_add_ps(bodyA->inverseMasses, bodyB->inverseMasses);
    float inverseMass = Sum4(WithW(turning, moving)) + FLT_EPSILON;
    SetW(element->angularB, inverseMass);
    SetW(element->angularA, input->virtualMassFactor / inverseMass);
    SetW(element->axis, distance() * input->rhsFactor);

    element = *next;
    element->axis.m128_f32[0] += FLT_EPSILON;  // so that the type byte does not make a denormal number of 0
    *(unsigned char*)&element->axis = kLinearJacobian;
    *next = element + 1;
    return element + 1;
}

}  // namespace linear_jacobian
