// name: hkQsTransform_TransformPointsBatch  // src: GUESS (confidence: medium) (transforms each point by the hkQsTransform of the same index, four at a time)
// Batch-transforms an array of 4-float vectors by an array of hkQsTransforms (4 per iteration).
#include <intrin.h>

extern "C" __m128 DAT_141a1b680;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140ca6b40(__m128* dst, const __m128* qs, const __m128* src, int count) {
    for (int i = (count + 3) / 4 - 1; i >= 0; --i, qs += 12, src += 4, dst += 4) {
        __m128 q0 = qs[1];
        __m128 q1 = qs[4];
        __m128 q2 = qs[7];
        __m128 q3 = qs[10];

        __m128 q01_lo = _mm_shuffle_ps(q0, q1, 0x44);
        __m128 q01_hi = _mm_shuffle_ps(q0, q1, 0xEE);
        __m128 q23_lo = _mm_shuffle_ps(q2, q3, 0x44);
        __m128 q23_hi = _mm_shuffle_ps(q2, q3, 0xEE);

        __m128 qx = _mm_shuffle_ps(q01_lo, q23_lo, 0x88);
        __m128 qy = _mm_shuffle_ps(q01_lo, q23_lo, 0xDD);
        __m128 qz = _mm_shuffle_ps(q01_hi, q23_hi, 0x88);
        __m128 qw = _mm_shuffle_ps(q01_hi, q23_hi, 0xDD);

        __m128 scaledA = _mm_mul_ps(src[0], qs[2]);
        __m128 scaledB = _mm_mul_ps(src[1], qs[5]);
        __m128 scaledC = _mm_mul_ps(src[2], qs[8]);
        __m128 scaledD = _mm_mul_ps(src[3], qs[11]);

        __m128 v01_lo = _mm_shuffle_ps(scaledA, scaledB, 0x44);
        __m128 v01_hi = _mm_shuffle_ps(scaledA, scaledB, 0xEE);
        __m128 v23_lo = _mm_shuffle_ps(scaledC, scaledD, 0x44);
        __m128 v23_hi = _mm_shuffle_ps(scaledC, scaledD, 0xEE);

        __m128 vx = _mm_shuffle_ps(v01_lo, v23_lo, 0x88);
        __m128 vy = _mm_shuffle_ps(v01_lo, v23_lo, 0xDD);
        __m128 vz = _mm_shuffle_ps(v01_hi, v23_hi, 0x88);
        __m128 vw = _mm_shuffle_ps(v01_hi, v23_hi, 0xDD);

        __m128 half = DAT_141a1b680;
        __m128 qx2 = _mm_add_ps(_mm_mul_ps(qx, qx), half);
        __m128 qy2 = _mm_add_ps(_mm_mul_ps(qy, qy), half);
        __m128 qz2 = _mm_add_ps(_mm_mul_ps(qz, qz), half);

        __m128 vx_qx = _mm_mul_ps(vx, qx);
        __m128 vy_qy = _mm_mul_ps(vy, qy);
        __m128 vz_qz = _mm_mul_ps(vz, qz);

        __m128 rx = _mm_sub_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(vz, qy), _mm_mul_ps(vy, qz)), qw),
                _mm_mul_ps(_mm_add_ps(vz_qz, vy_qy), qx)),
            _mm_mul_ps(_mm_add_ps(qz2, qy2), vx));
        rx = _mm_add_ps(rx, rx);

        __m128 ry = _mm_sub_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(vx, qz), _mm_mul_ps(vz, qx)), qw),
                _mm_mul_ps(_mm_add_ps(vz_qz, vx_qx), qy)),
            _mm_mul_ps(_mm_add_ps(qz2, qx2), vy));
        ry = _mm_add_ps(ry, ry);

        __m128 rz = _mm_sub_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(vy, qx), _mm_mul_ps(vx, qy)), qw),
                _mm_mul_ps(_mm_add_ps(vy_qy, vx_qx), qz)),
            _mm_mul_ps(_mm_add_ps(qy2, qx2), vz));
        rz = _mm_add_ps(rz, rz);

        __m128 rxy_lo = _mm_shuffle_ps(rx, ry, 0x44);
        __m128 rxy_hi = _mm_shuffle_ps(rx, ry, 0xEE);
        __m128 rzw_lo = _mm_shuffle_ps(rz, vw, 0x44);
        __m128 rzw_hi = _mm_shuffle_ps(rz, vw, 0xEE);

        __m128 out0 = _mm_add_ps(_mm_shuffle_ps(rxy_lo, rzw_lo, 0x88), qs[0]);
        __m128 out1 = _mm_add_ps(_mm_shuffle_ps(rxy_lo, rzw_lo, 0xDD), qs[3]);
        __m128 out2 = _mm_add_ps(_mm_shuffle_ps(rxy_hi, rzw_hi, 0x88), qs[6]);
        __m128 out3 = _mm_add_ps(_mm_shuffle_ps(rxy_hi, rzw_hi, 0xDD), qs[9]);

        dst[0] = out0;
        dst[1] = out1;
        dst[2] = out2;
        dst[3] = out3;
    }
}
