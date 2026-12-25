// name: NiMatrix3::FromAxisAngle  // src: GUESS (confidence: medium) (writes 3x3 matrix from axis components and a sin/cos pair of the angle; Gamebryo-style NiMatrix3 hel)
// sub_14041abd0 -- 3x3 axis-angle rotation matrix (axis a3,a4,a5; angle a2) written to a1[0..8].
#include <intrin.h>

extern "C" __m128 sincosf_a8050(float x /* src: GUESS (low) */, float x1 /* src: GUESS (low) */, float x2 /* src: GUESS (low) */);  // 1415a8050: xmm1/xmm2 pass through from the caller

extern "C" void sub_14041abd0(float* matrix /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */,
                              float axisX /* src: GUESS (medium) */, float axisY /* src: GUESS (medium) */,
                              float axisZ /* src: GUESS (medium) */) {
    __m128 sincos = sincosf_a8050(angle, angle, axisX);  // packed sin/cos pair from callee (src: GUESS (low))
    float sinAngle = _mm_cvtss_f32(sincos);  // src: GUESS (medium)
    float cosAngle = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (medium)
    float oneMinusCos = 1.0f - cosAngle;  // src: GUESS (high)
    float xzT = (axisX * axisZ) * oneMinusCos;  // src: GUESS (low)
    float xyT = (axisX * axisY) * oneMinusCos;  // src: GUESS (low)
    float yzT = (axisY * axisZ) * oneMinusCos;  // src: GUESS (low)
    matrix[1] = (sinAngle * axisZ) + xyT;
    matrix[2] = xzT - (sinAngle * axisY);
    matrix[0] = ((axisX * axisX) * oneMinusCos) + cosAngle;
    matrix[4] = ((axisY * axisY) * oneMinusCos) + cosAngle;
    matrix[8] = ((axisZ * axisZ) * oneMinusCos) + cosAngle;
    matrix[7] = yzT - (sinAngle * axisX);
    matrix[3] = xyT - (sinAngle * axisZ);
    matrix[5] = (sinAngle * axisX) + yzT;
    matrix[6] = (sinAngle * axisY) + xzT;
}
