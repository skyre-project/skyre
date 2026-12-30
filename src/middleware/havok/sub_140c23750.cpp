// name: hk1dLinearJacobian::build  // src: GUESS (confidence: low) (writes a linear row plus two angular rows of a Havok constraint jacobian for a point and direction between two bodies)
// sub_140c23750: builds one linear jacobian row for a contact point and direction between two rigid bodies: the
// direction, both bodies' angular parts (r x d rotated by the body's rotation), the inverse diagonal and the scaled error.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// a rigid body's motion as this function reads it; src: SHAPE (unk<offset>)
struct Struct_140c23750_body {
    unsigned char _pad_0[0x30];
    __m128 invInertiaAndMass;           // 30  // src: GUESS (confidence: medium) (xyz weight the angular parts, w added as the mass term)
    __m128 rotation[3];                 // 40  // src: GUESS (confidence: medium) (columns, combined with the cross product)
    __m128 position;                    // 70  // src: GUESS (confidence: high) (subtracted from the contact point)
};
static_assert(sizeof(Struct_140c23750_body) == 0x80, "Struct_140c23750_body layout");
static_assert(offsetof(Struct_140c23750_body, rotation) == 0x40, "rotation");
static_assert(offsetof(Struct_140c23750_body, position) == 0x70, "position");

// the point and direction of the link; src: SHAPE (unk<offset>)
struct Struct_140c23750_linkInfo {
    __m128 position;  // 00  // src: GUESS (confidence: high)
    unsigned char _pad_10[0x10];
    __m128 direction;  // 20  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140c23750_linkInfo) == 0x30, "Struct_140c23750_linkInfo layout");

// the solver query input; src: SHAPE (unk<offset>)
struct Struct_140c23750_queryIn {
    unsigned char _pad_0[0x20];
    float errorScale;                        // 20  // src: GUESS (confidence: low) (multiplies the error, tau); name src: GUESS (low)
    float damping;                        // 24  // src: GUESS (confidence: low) (divided by the diagonal, damping); name src: GUESS (low)
    unsigned char _pad_28[0x8];
    Struct_140c23750_body* bodyA;       // 30  // src: GUESS (confidence: medium)
    Struct_140c23750_body* bodyB;       // 38  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140c23750_queryIn) == 0x40, "Struct_140c23750_queryIn layout");
static_assert(offsetof(Struct_140c23750_queryIn, bodyA) == 0x30, "bodyA");

// the jacobian schema written; src: SHAPE (unk<offset>)
struct Struct_140c23750_schema {
    __m128 linear;                      // 00  // src: GUESS (confidence: medium) (w = scaled error)
    __m128 angularA;                    // 10  // src: GUESS (confidence: medium) (w = unk24 / diagonal)
    __m128 angularB;                    // 20  // src: GUESS (confidence: medium) (w = diagonal)
};
static_assert(sizeof(Struct_140c23750_schema) == 0x30, "Struct_140c23750_schema layout");

__forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xD2), _mm_shuffle_ps(a, a, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(b, b, 0xC9), _mm_shuffle_ps(a, a, 0xD2)));
}

__forceinline __m128 Rotate(const Struct_140c23750_body* body, __m128 v) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), body->rotation[1]),
                                 _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), body->rotation[0])),
                      _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), body->rotation[2]));
}
}  // namespace

extern "C" float DAT_141829400;  // FLT_EPSILON

extern "C" void sub_140c23750(Struct_140c23750_linkInfo* info /* src: GUESS (medium) */,
                              Struct_140c23750_queryIn* in /* src: GUESS (medium) */,
                              Struct_140c23750_schema* schema /* src: GUESS (medium) */,
                              float error /* src: GUESS (medium) */) {
    const Struct_140c23750_body* bodyB = in->bodyB;
    const Struct_140c23750_body* bodyA = in->bodyA;
    const float damping = in->damping;

    schema->linear = info->direction;

    const __m128 armA = _mm_sub_ps(info->position, bodyA->position);
    const __m128 armB = _mm_sub_ps(info->position, bodyB->position);
    const __m128 direction = info->direction;

    const __m128 angularA = Rotate(bodyA, Cross(armA, direction));
    schema->angularA = angularA;
    const __m128 angularB = Rotate(bodyB, Cross(direction, armB));
    schema->angularB = angularB;

    const __m128 weighted = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angularA, angularA), bodyA->invInertiaAndMass),
                                       _mm_mul_ps(_mm_mul_ps(angularB, angularB), bodyB->invInertiaAndMass));
    const __m128 massSum = _mm_add_ps(bodyA->invInertiaAndMass, bodyB->invInertiaAndMass);
    const __m128 terms = _mm_shuffle_ps(weighted, _mm_unpackhi_ps(weighted, massSum), 0xC4);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(terms, terms, 0x4E), terms);
    float sum;
    _mm_store_ss(&sum, _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs));

    const float diagonal = sum + kFloat_1p192093em7;
    schema->angularB.m128_f32[3] = diagonal;
    schema->angularA.m128_f32[3] = damping / diagonal;
    schema->linear.m128_f32[3] = error * in->errorScale;
}
