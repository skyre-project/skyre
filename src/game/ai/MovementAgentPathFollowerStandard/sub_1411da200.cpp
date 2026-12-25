// name: `anonymous namespace'::FindClosestPointFunctor  // src: FO4_PDB (order: between 1411da000 and 1411dae00; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 104, here 108)
// Calls sub_1411f9030 setup, then stores the 3D distance between a1 and a4 into *a5 (sqrtss); returns 1.
#include <intrin.h>

extern "C" void BSNavmeshMath_ProjectPointOntoSegment_f9030(const float* p, const float* a, const float* b, float* t, float* out);  // 1411f9030

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1411da200(float* posA /* src: GUESS (medium) */,
                                      const float* srcA /* src: GUESS (low) */,
                                      const float* srcB /* src: GUESS (low) */,
                                      float* posB /* src: GUESS (medium) */,
                                      float* outDistance /* src: GUESS (medium) */,
                                      float* scratch /* src: GUESS (low) */) {
    BSNavmeshMath_ProjectPointOntoSegment_f9030(posA, srcA, srcB, scratch, posB);
    float dy = posA[1] - posB[1];  // src: GUESS (high)
    float dx = posA[0] - posB[0];  // src: GUESS (high)
    float dz = posA[2] - posB[2];  // src: GUESS (high)
    *outDistance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));
    return (unsigned int)(unsigned char)(1);
}
