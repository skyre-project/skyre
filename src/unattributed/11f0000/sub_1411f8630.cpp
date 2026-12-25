// name: DistancePointToLine  // src: GUESS (confidence: medium) (projects point onto line via dot-product parameter t, returns sqrt of squared perpendicular residual)
// sub_1411f8630 -- distance from point p to the infinite line through a and b: project p onto the line
// (t = dot(p-a, b-a) / |b-a|^2), return |p - (a + t*(b-a))| (inline sqrtss).
#include "field_vcall_ref_lock_dyn_cast.h"
#include <xmmintrin.h>

extern "C" float sub_1411f8630(float* point /* src: GUESS (high) */, float* lineA /* src: GUESS (high) */, float* lineB /* src: GUESS (high) */) {
    float ax = *lineA;  // src: GUESS (medium)
    float dx = *lineB - ax;  // src: GUESS (medium)
    float dy = lineB[1] - lineA[1];  // src: GUESS (medium)
    float dz = lineB[2] - lineA[2];  // src: GUESS (medium)
    float t = ((point[1] - lineA[1]) * dy + (point[0] - ax) * dx + (point[2] - lineA[2]) * dz) / (dy * dy + dx * dx + dz * dz);  // src: GUESS (medium)
    float ex = *point - (t * dx + ax);  // src: GUESS (medium)
    float ez = point[2] - (t * dz + lineA[2]);  // src: GUESS (medium)
    float ey = point[1] - (t * dy + lineA[1]);  // src: GUESS (medium)
    float s = ey * ey + ex * ex + ez * ez;  // src: GUESS (medium)
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
}
