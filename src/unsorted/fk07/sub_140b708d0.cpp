// name: hkpSimpleContactConstraintData_RemoveProjectionAndAccumulate  // src: GUESS (confidence: low) (computes 4-wide dot of a2[1] with a1[3], subtracts projected component, adds into *accumulator; the caller is)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b708d0: projects a2[1] onto a1[3], subtracts from a1[3], and accumulates into *accumulator
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" __m128* sub_140b708d0(const __m128* constraint /* src: GUESS (medium) */, const __m128* velocity /* src: GUESS (medium) */, s64 unusedArg2 /* src: GUESS (low) */, s64 unusedArg3 /* src: GUESS (low) */, s64 unusedArg4 /* src: GUESS (low) */, __m128* accumulator /* src: GUESS (low) */) {
    __m128 axis = constraint[3];
    __m128 product = _mm_mul_ps(velocity[1], axis);
    __m128 partialSum = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
    product = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), partialSum);
    product = _mm_mul_ps(_mm_shuffle_ps(product, product, 0x00), axis);
    *accumulator = _mm_add_ps(_mm_sub_ps(axis, product), *accumulator);
    return accumulator;
}
