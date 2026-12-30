// name: hkpMeshWeldingUtility_CalcAngleFromEdge  // src: GUESS (confidence: medium) (atan2 of a direction's parts along two axes; computeWeldingInfoMultiShape calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b389f0: tail-calls sub_140aabb90(dot3(a2*a3), dot3(a1*a3)) (xmm0 = first, xmm1 = second).
#include <intrin.h>

extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90

extern "C" float sub_140b389f0(const __m128* normalA /* src: GUESS (high) */, const __m128* normalB /* src: GUESS (medium) */, const __m128* referenceEdge /* src: GUESS (medium) */) {
    __m128 productB = _mm_mul_ps(*normalB, *referenceEdge);
    __m128 productA = _mm_mul_ps(*normalA, *referenceEdge);
    float s1 = _mm_cvtss_f32(_mm_shuffle_ps(productB, productB, 0xaa)) + (_mm_cvtss_f32(_mm_shuffle_ps(productB, productB, 0x55)) + _mm_cvtss_f32(productB));
    float s2 = _mm_cvtss_f32(_mm_shuffle_ps(productA, productA, 0xaa)) + (_mm_cvtss_f32(_mm_shuffle_ps(productA, productA, 0x55)) + _mm_cvtss_f32(productA));
    return hkMath_Atan2Approximation(s1, s2);
}
