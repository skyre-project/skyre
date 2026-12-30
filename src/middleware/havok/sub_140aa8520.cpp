// name: hkQsTransform_NormalizeByWeights  // src: GUESS (confidence: medium) (divides each transform of a blended pose by its weight and normalises the quaternion; hkbBlenderGeneratorUtils::generateInternal uses it)
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419ba680[];
extern "C" char DAT_1419ba4a0[];
extern "C" char DAT_1419ba490[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];

namespace {
inline __m128 sum4(__m128 v) {
    v = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4e), v);
    return _mm_add_ps(_mm_shuffle_ps(v, v, 0xb1), v);
}
}

// pose: n groups of 3 __m128 (rows at +0, +1, +2); sums: n floats. Scales rows 0 and 2 of each group by 1/sums[i],
// then normalises the 4-vectors held in pose[1 + 3k] (4 at a time, then the remainder).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aa8520(__m128* pose /* src: GUESS (low) */, const float* sums /* src: GUESS (low) */, unsigned groupCount /* src: GUESS (medium) */) {
    if (groupCount) {
        __m128* p = pose;
        long long n = groupCount;
        do {
            __m128 d = _mm_shuffle_ps(_mm_set_ss(*sums), _mm_set_ss(*sums), 0);
            ++sums;
            __m128 r = _mm_div_ps(*(const __m128*)kVec4_1_copy3, d);
            r = _mm_shuffle_ps(r, r, 0);
            p[0] = _mm_mul_ps(p[0], r);
            p[2] = _mm_mul_ps(p[2], r);
            p += 3;
        } while (--n);
    }
    unsigned q = groupCount >> 2;
    if (q) {
        long long n = q;
        do {
            __m128 firstVec = pose[1];
            __m128 s0 = sum4(_mm_mul_ps(pose[10], pose[10]));
            __m128 s1 = sum4(_mm_mul_ps(pose[7], pose[7]));
            __m128 s2 = sum4(_mm_mul_ps(pose[4], pose[4]));
            __m128 s3 = sum4(_mm_mul_ps(firstVec, firstVec));
            __m128 B = _mm_shuffle_ps(_mm_shuffle_ps(s1, s1, 0), _mm_shuffle_ps(s0, s0, 0), 0x44);
            __m128 A = _mm_shuffle_ps(_mm_shuffle_ps(s3, s3, 0), _mm_shuffle_ps(s2, s2, 0), 0x44);
            __m128 v = _mm_shuffle_ps(A, B, 0x88);
            __m128 rs = _mm_rsqrt_ps(v);
            __m128 t = _mm_mul_ps(_mm_mul_ps(v, rs), rs);
            __m128 f = _mm_mul_ps(_mm_sub_ps(*(const __m128*)kVec4_3, t),
                                  _mm_mul_ps(*(const __m128*)hkQuadRealHalf, rs));
            __m128 f1 = _mm_shuffle_ps(f, f, 0x55);
            __m128 f2 = _mm_shuffle_ps(f, f, 0xaa);
            pose[1] = _mm_mul_ps(firstVec, _mm_shuffle_ps(f, f, 0x00));
            pose[4] = _mm_mul_ps(_mm_shuffle_ps(f1, f1, 0), pose[4]);
            pose[7] = _mm_mul_ps(_mm_shuffle_ps(f2, f2, 0), pose[7]);
            pose[10] = _mm_mul_ps(_mm_shuffle_ps(f, f, 0xff), pose[10]);
            pose += 12;
        } while (--n);
    }
    unsigned rem = groupCount & 3;
    if (rem) {
        __m128* p = pose + 1;
        long long n = rem;
        __m128 zero = _mm_setzero_ps();
        do {
            __m128 v = *p;
            __m128 s = sum4(_mm_mul_ps(v, v));
            s = _mm_shuffle_ps(s, s, 0);
            __m128 r = _mm_rsqrt_ss(s);
            __m128 isz = _mm_cmpeq_ss(s, zero);
            __m128 h = _mm_mul_ss(_mm_set_ss(*(const float*)kFloat_0p5_copy3), r);
            __m128 t = _mm_mul_ss(_mm_mul_ss(s, r), r);
            __m128 e = _mm_sub_ss(_mm_set_ss(*(const float*)kFloat_3_copy2), t);
            h = _mm_mul_ss(h, e);
            __m128 f = _mm_andnot_ps(isz, h);
            f = _mm_shuffle_ps(f, f, 0);
            *p = _mm_mul_ps(f, v);
            p += 3;
        } while (--n);
    }
}
