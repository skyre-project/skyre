// name: hkpConvexVerticesShape::getSupportingVertexImpl  // src: LE_MAP (?getSupportingVertexImpl@hkpConvexVerticesShape@@UBEXABVhkVector4@@AAVhkpCdVertex@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// The vertex that lies furthest in a direction. The vertices are stored in blocks of four (x x x x, y y y y, z z z z) and tried four
// at a time.
#include "havok_shapes.h"
#include "types/hkpConvexVerticesShape.h"
#include "types/hkpConvexVerticesShape__FourVectors.h"

static __forceinline __m128 Select(__m128 mask, __m128 ifSet, __m128 otherwise) {
    return _mm_or_ps(_mm_andnot_ps(mask, otherwise), _mm_and_ps(mask, ifSet));
}

extern "C" void sub_140c3b020(const hkpConvexVerticesShape* self, const clib::hkVector4f* direction, clib::hkVector4f* supportingVertex) {
    using namespace hksimd;
    const auto* blocks = self->rotatedVertices.items;
    const __m128 along = Vec(*direction);

    // For each of the four lanes the furthest vertex. The numbers are floats in the middle between two integers.
    float furthest[4];
    float number[4];
    __m128 best = _mm_castsi128_ps(_mm_set1_epi32(0xFF7FFFEE));  // -HK_REAL_MAX, nearly -FLT_MAX
    __m128 bestNumber = _mm_setzero_ps();
    __m128 currentNumber = _mm_setr_ps(0.5f, 1.5f, 2.5f, 3.5f);
    for (int i = 0; i < self->rotatedVertices.size; ++i) {
        const __m128 distance = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Vec(blocks[i].y), Splat<1>(along)), _mm_mul_ps(Vec(blocks[i].x), Splat<0>(along))),
                                           _mm_mul_ps(Vec(blocks[i].z), Splat<2>(along)));
        const __m128 isFurther = _mm_cmplt_ps(best, distance);
        best = Select(isFurther, distance, best);
        bestNumber = Select(isFurther, currentNumber, bestNumber);
        currentNumber = _mm_add_ps(currentNumber, _mm_set1_ps(4.0f));
    }
    _mm_storeu_ps(furthest, best);
    _mm_storeu_ps(number, bestNumber);

    const int firstPair = furthest[0] > furthest[1] ? 0 : 1;
    const int secondPair = furthest[2] > furthest[3] ? 2 : 3;
    const int lane = furthest[secondPair] >= furthest[firstPair] ? secondPair : firstPair;
    const unsigned int index = (unsigned int)(int)number[lane];

    const auto& block = blocks[index / 4];
    supportingVertex->x = (&block.x.x)[index % 4];
    supportingVertex->y = (&block.y.x)[index % 4];
    supportingVertex->z = (&block.z.x)[index % 4];
    havok::VertexId(*supportingVertex) = index | havok::kVertexIdTag;
}
