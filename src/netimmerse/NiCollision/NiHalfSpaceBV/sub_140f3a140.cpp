// name: NiHalfSpaceBV::TestSegmentBoxOverlap  // src: GUESS (confidence: low) (SAT-style test of a moving segment pointA to pointB, scaled by tMax against an oriented box; exact n)
// Oriented-box vs. plane-style separation test returning bool (SAT-like overlap check).
#include <intrin.h>
namespace {
__forceinline float absf(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
}
}
extern "C" bool sub_140f3a140(float tMax /* src: GUESS (low) */, float* box /* src: GUESS (medium) */, float* pointA /* src: GUESS (medium) */, float* boxAxes /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */) {
    float boxOffX = box[3];  // src: GUESS (low)
    float centerDist = (float)((float)((float)(boxOffX * boxAxes[3]) + (float)(box[2] * boxAxes[2])) + (float)(box[4] * boxAxes[4])) - box[5];  // src: GUESS (low)
    float tA = (float)((float)((float)(boxOffX * boxAxes[6]) + (float)(box[2] * boxAxes[5])) + (float)(box[4] * boxAxes[7]));  // src: GUESS (low)
    float tB = (float)((float)((float)(boxOffX * boxAxes[9]) + (float)(box[2] * boxAxes[8])) + (float)(box[4] * boxAxes[10]));  // src: GUESS (low)
    float tC = (float)((float)((float)(boxOffX * boxAxes[12]) + (float)(box[2] * boxAxes[11])) + (float)(box[4] * boxAxes[13]));  // src: GUESS (low)
    float sum = (float)((float)(absf(tA * boxAxes[14]) + absf(tB * boxAxes[15])) + absf(tC * boxAxes[16]));  // src: GUESS (low)
    float negRadius = -sum;  // src: GUESS (low)
    if (centerDist >= negRadius)
        return true;
    float segDot = (float)((float)((float)(pointB[1] - pointA[1]) * boxOffX) + (float)((float)(pointB[0] - pointA[0]) * box[2]))  // src: GUESS (low)
                   + (float)((float)(pointB[2] - pointA[2]) * box[4]);  // src: GUESS (low)
    if (!(segDot > 0.0f))
        return false;
    return (float)((float)(segDot * tMax) + centerDist) >= negRadius;
}
