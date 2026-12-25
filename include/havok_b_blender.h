// havok_b_blender.h -- what the float and the transform overloads of hkaBlender::blend share.
#pragma once
#include <xmmintrin.h>

namespace hka_blender {

// src: HAVOK_SDK (hkaBlender::BLEND_MODE)
enum BLEND_MODE : int {
    NORMAL = 0,
    ADDITIVE = 1,
    SUBTRACTIVE = -1,
};

// src: HAVOK_SDK (hkaBlender::ROTATION_MODE)
enum ROTATION_MODE : int {
    LERP = 0,
    SLERP = 1,
};

__forceinline bool IsKnownMode(BLEND_MODE blendMode, ROTATION_MODE rotationMode)
{
    return (rotationMode == LERP || rotationMode == SLERP) &&
           (blendMode == NORMAL || blendMode == ADDITIVE || blendMode == SUBTRACTIVE);
}

__forceinline __m128 Select(__m128 mask, __m128 ifSet, __m128 ifClear)
{
    return _mm_or_ps(_mm_and_ps(mask, ifSet), _mm_andnot_ps(mask, ifClear));
}

struct WeightedFactor {
    __m128 beta;    // the factor to blend by
    __m128 weight;  // the weight of the result
};

// The factor for two weighted sources: alpha is scaled down on the side with the smaller weight. A source without
// weight does not count, and if neither has any the factor stays alpha.
__forceinline WeightedFactor FactorFromWeights(__m128 weightL, __m128 weightR, __m128 alpha)
{
    const __m128 zero = _mm_setzero_ps();
    const __m128 one = _mm_set1_ps(1.0f);
    const __m128 noLeft = _mm_cmple_ps(weightL, zero);
    const __m128 noRight = _mm_cmple_ps(weightR, zero);

    const __m128 ifRightLighter = _mm_div_ps(_mm_mul_ps(weightR, alpha), weightL);
    const __m128 ifLeftLighter = _mm_sub_ps(one, _mm_div_ps(_mm_mul_ps(_mm_sub_ps(one, alpha), weightL), weightR));
    const __m128 beta = Select(_mm_cmplt_ps(weightR, weightL), ifRightLighter, ifLeftLighter);
    const __m128 weight = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, beta), weightL), _mm_mul_ps(weightR, beta));

    WeightedFactor result;
    result.beta = Select(_mm_and_ps(noRight, noLeft), alpha, Select(noRight, zero, Select(noLeft, one, beta)));
    result.weight = Select(noRight, weightL, Select(noLeft, weightR, weight));
    return result;
}

// The factor and new weight of any mode: when something is added or taken away, the left weight stays and the right
// weight scales alpha.
__forceinline WeightedFactor FactorForMode(__m128 weightL, __m128 weightR, __m128 alpha, BLEND_MODE mode)
{
    if (mode == NORMAL)
        return FactorFromWeights(weightL, weightR, alpha);
    WeightedFactor result;
    result.beta = _mm_mul_ps(weightR, alpha);
    result.weight = weightL;
    return result;
}

}  // namespace hka_blender
