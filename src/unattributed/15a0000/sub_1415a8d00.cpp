// name: VectorMath_Sin4  // src: GUESS (confidence: low) (4-lane float sin with single and double precision Cody-Waite reduction, scalar fallback; no caller o)
// sub_1415a8d00: 4-lane float sin (vector math runtime, xmm0 in / xmm0 out).
// Fast path: |x| <= kSin4_FastLimit in all lanes -> single-precision reduction by multiples of pi.
// Lanes with large |x| -> double-precision Cody-Waite reduction (pair of __m128d), or, beyond kSin4_TableLimit,
// a per-lane scalar Payne-Hanek style path using the table at Table_VectorMath_Sin4.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_sinScalar_DAT_143805000_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_sinScalar_DAT_143805000_el {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
// Struct_sinScalar_Table_VectorMath_Sin4: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_sinScalar_Table_VectorMath_Sin4 {
    double unk00;                       // 00
    double unk08;                       // 08
};
}

namespace {
// Struct_1415a8d00_sinScalar_DAT_143805000: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1415a8d00_sinScalar_DAT_143805000 {
    unsigned char _pad_0[0x540];
    double unk540;                      // 540
    double unk548;                      // 548
    unsigned long long unk550;          // 550
};
static_assert(sizeof(Struct_1415a8d00_sinScalar_DAT_143805000) == 0x558, "Struct_1415a8d00_sinScalar_DAT_143805000 layout");
}

namespace {
// Struct_1415a8d00_sinScalar_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1415a8d00_sinScalar_p {
    unsigned char _pad_0[0x410];
    unsigned long long unk410;          // 410
    unsigned long long unk418;          // 418
};
static_assert(sizeof(Struct_1415a8d00_sinScalar_p) == 0x420, "Struct_1415a8d00_sinScalar_p layout");
}

#pragma comment(linker, "/alternatename:sub_1415a8d00=sub_1415a8d00@@16")

extern "C" {
extern char DAT_143805000[];
extern char DAT_143805560[];
extern char DAT_143805570[];
extern char DAT_143805580[];
extern char DAT_143805590[];
extern char DAT_1438055a0[];
extern char DAT_1438055b0[];
extern char DAT_1438055c0[];
extern char DAT_1438055d0[];
extern char DAT_1438055e0[];
extern char DAT_1438055f0[];
extern char DAT_143805600[];
extern char DAT_143805610[];
extern char DAT_143805620[];
extern char DAT_143805630[];
extern char DAT_143805640[];
extern char DAT_143805650[];
extern char DAT_143805660[];
extern char DAT_143805670[];
extern char DAT_143805680[];
extern char DAT_143805690[];
extern char DAT_1438056a0[];
extern char DAT_1438056b0[];
extern char DAT_1438056c0[];
extern char DAT_1438056d0[];
}

#define CPS(a) _mm_loadu_ps((const float*)a)
#define CPD(a) _mm_loadu_pd((const double*)a)
#define CPI(a) _mm_loadu_si128((const __m128i*)a)

namespace {

struct Red {
    __m128d r;
    __m128d q;
};

// quadrant integers (as low dwords of 64-bit lanes) for two doubles
inline __m128i quadInts(__m128d xd) {
    return _mm_and_si128(
        _mm_add_epi32(_mm_shuffle_epi32(_mm_cvttpd_epi32(_mm_mul_pd(CPD(kSin4_TwoOverPi), xd)), 0xdc), CPI(kSin4_One64)),
        CPI(kSin4_EvenMask));
}

// Cody-Waite reduction of two doubles by k * pi/? with four-part constants
inline Red redPd(__m128d xd, __m128i k) {
    __m128d kd = _mm_sub_pd(_mm_or_pd(CPD(kSin4_RoundD), _mm_castsi128_pd(k)), CPD(kSin4_RoundD));
    __m128d t0 = _mm_mul_pd(CPD(kSin4_HalfPi_1), kd);
    __m128d t1 = _mm_mul_pd(CPD(kSin4_HalfPi_2), kd);
    __m128d a = _mm_sub_pd(xd, t0);
    __m128d t2 = _mm_mul_pd(CPD(kSin4_HalfPi_3), kd);
    __m128d b = _mm_sub_pd(a, t1);
    __m128d e1 = _mm_sub_pd(_mm_sub_pd(a, b), t1);
    __m128d c = _mm_sub_pd(b, t2);
    __m128i qs = _mm_slli_epi64(k, 0x3e);
    __m128d e2 = _mm_sub_pd(_mm_sub_pd(b, c), t2);
    __m128d e = _mm_add_pd(e1, e2);
    __m128d d = _mm_add_pd(c, e);
    __m128d t3 = _mm_mul_pd(CPD(kSin4_HalfPi_4), kd);
    __m128d g = _mm_add_pd(e, _mm_sub_pd(c, d));
    __m128d f = _mm_sub_pd(d, t3);
    __m128d h = _mm_sub_pd(_mm_sub_pd(d, f), t3);
    __m128d t4 = _mm_mul_pd(kd, CPD(kSin4_HalfPi_5));
    __m128d lo = _mm_sub_pd(_mm_add_pd(g, h), t4);
    Red out;
    out.r = _mm_add_pd(lo, f);
    out.q = _mm_and_pd(CPD(kSin4_SignMaskD), _mm_castsi128_pd(qs));
    return out;
}

inline __m128 sinPoly(__m128 s, __m128 r) {
    __m128 p = _mm_add_ps(_mm_mul_ps(CPS(kSin4_C9), s), CPS(kSin4_C7));
    p = _mm_add_ps(_mm_mul_ps(p, s), CPS(kSin4_C5));
    p = _mm_add_ps(_mm_mul_ps(p, s), CPS(kSin4_C3));
    p = _mm_mul_ps(p, s);
    p = _mm_mul_ps(p, r);
    return _mm_add_ps(p, r);
}

inline float sinScalar(uint32_t bits) {
    union {
        uint32_t u;
        float f;
    } in;
    in.u = bits;
    union D {
        uint64_t u;
        double d;
    };
    if ((bits & 0x7f800000u) == 0x7f800000u)
        return in.f - in.f;

    double xd = in.f;
    uint32_t idx = ((bits & 0x7fffffffu) >> 0x17) - 0x8eu;
    idx &= 0xfff8u;
    const char* p = (char*)&((Struct_sinScalar_DAT_143805000_el*)Table_VectorMath_Sin4)[(uint64_t)idx];
    D t0, t1, msk, mag;
    t0.u = (const uint64_t)((Struct_1415a8d00_sinScalar_p*)p)->unk410;
    t1.u = (const uint64_t)((Struct_1415a8d00_sinScalar_p*)p)->unk418;
    msk.u = (const uint64_t)((Struct_1415a8d00_sinScalar_DAT_143805000*)Table_VectorMath_Sin4)->unk550;
    mag.u = 0x4338000000000000ull;

    D am, bm;
    am.u = msk.u & t0.u;
    bm.u = t0.u << 0x28;
    double a = am.d * xd;
    double b = bm.d * xd;
    double c = xd * t1.d;
    double sum = a + b;
    double d = a - sum;
    D sm;
    sm.d = sum + mag.d;
    double e = b + d;
    uint32_t ecx = sm.u;
    double sm2 = sm.d - mag.d;
    c = c + e;
    double f5 = sum - sm2;
    c = c + f5;

    uint32_t edx = ecx + ecx;
    int32_t sg = (int32_t)(edx << 24) >> 31;
    uint32_t q = 0x180u & edx;
    edx = (edx + (uint32_t)sg) ^ (uint32_t)sg;
    edx &= 0xfeu;
    double sinT = ((Struct_sinScalar_Table_VectorMath_Sin4*)(&((unsigned long long*)Table_VectorMath_Sin4)[(uint64_t)edx]))->unk00;
    double cosT = ((Struct_sinScalar_Table_VectorMath_Sin4*)(&((unsigned long long*)Table_VectorMath_Sin4)[(uint64_t)edx]))->unk08;
    double k548 = *(const double*)&((Struct_1415a8d00_sinScalar_DAT_143805000*)Table_VectorMath_Sin4)->unk548;
    double k540 = *(const double*)&((Struct_1415a8d00_sinScalar_DAT_143805000*)Table_VectorMath_Sin4)->unk540;
    double csq = c * c;
    uint32_t s1 = ((q + 0x80u) & 0x100u) << 0x17;
    uint32_t s2 = (q & 0x100u) << 0x17;

    double u0 = sinT * c;
    double v0 = k548 - csq;
    double v1 = k540 - csq;
    D x1, x2;
    x1.d = v1;
    x1.u ^= (uint64_t)s1 << 32;
    v0 = v0 * cosT;
    D y0;
    y0.d = v0;
    y0.u ^= (uint64_t)s2 << 32;
    u0 = u0 * x1.d;
    return y0.d + u0;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __m128 __vectorcall sub_1415a8d00(__m128 x) {
    __m128i absx = _mm_and_si128(_mm_castps_si128(x), CPI(kSin4_AbsMask));
    __m128 xs = _mm_mul_ps(x, CPS(kSin4_InvPi));
    __m128i M = _mm_cmpgt_epi32(absx, CPI(kSin4_FastLimit));
    int m = _mm_movemask_ps(_mm_castsi128_ps(M));

    if (m == 0) {
        __m128i n = _mm_cvtps_epi32(xs);
        __m128 nf = _mm_cvtepi32_ps(n);
        __m128i sgn = _mm_slli_epi32(n, 0x1f);
        __m128 r = _mm_sub_ps(_mm_sub_ps(_mm_sub_ps(x, _mm_mul_ps(CPS(kSin4_Pi_1), nf)), _mm_mul_ps(CPS(kSin4_Pi_2), nf)),
                              _mm_mul_ps(CPS(kSin4_Pi_3), nf));
        __m128 hiReduced = _mm_sub_ps(r, _mm_mul_ps(CPS(kSin4_Pi_4), nf));
        __m128 s = _mm_mul_ps(r, r);
        __m128 p = sinPoly(s, hiReduced);
        return _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(p), sgn));
    }

    __m128i n = _mm_cvtps_epi32(xs);
    __m128i absx2 = _mm_and_si128(_mm_castps_si128(x), CPI(kSin4_AbsMask));
    __m128i signx = _mm_and_si128(CPI(kSin4_SignMask), _mm_castps_si128(x));
    int tableMask = _mm_movemask_ps(_mm_castsi128_ps(_mm_cmpgt_epi32(absx2, CPI(kSin4_TableLimit))));

    if (tableMask != 0) {
        alignas(16) uint32_t lanes[4];
        alignas(16) float res[4];
        _mm_store_si128((__m128i*)lanes, _mm_castps_si128(x));
        _mm_store_si128((__m128i*)res, _mm_setzero_si128());
        if (m != 0xF) {
            __m128 nf = _mm_cvtepi32_ps(n);
            __m128i sgn = _mm_slli_epi32(n, 0x1f);
            __m128 r = _mm_sub_ps(_mm_sub_ps(_mm_sub_ps(x, _mm_mul_ps(CPS(kSin4_Pi_1), nf)), _mm_mul_ps(CPS(kSin4_Pi_2), nf)),
                                  _mm_mul_ps(CPS(kSin4_Pi_3), nf));
            __m128 hiReduced = _mm_sub_ps(r, _mm_mul_ps(CPS(kSin4_Pi_4), nf));
            __m128 s = _mm_mul_ps(r, r);
            __m128 pp = sinPoly(s, hiReduced);
            _mm_store_si128((__m128i*)res, _mm_xor_si128(_mm_castps_si128(pp), sgn));
        }
        int mm = m;
        for (int i = 0; i < 4; ++i) {
            if (mm & 1)
                res[i] = sinScalar(lanes[i]);
            mm >>= 1;
        }
        return _mm_load_ps(res);
    }

    __m128d lo = _mm_cvtps_pd(_mm_castsi128_ps(absx2));
    __m128d hi = _mm_cvtps_pd(_mm_castsi128_ps(_mm_shuffle_epi32(absx2, 0xee)));

    if (m == 0xF) {
        Red loReduced = redPd(lo, quadInts(lo));
        Red hiReduced = redPd(hi, quadInts(hi));
        __m128 R = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(_mm_cvtpd_ps(loReduced.r)), _mm_castps_pd(_mm_cvtpd_ps(hiReduced.r))));
        __m128 s = _mm_mul_ps(R, R);
        __m128i Q = _mm_unpacklo_epi64(_mm_shuffle_epi32(_mm_castpd_si128(loReduced.q), 0xdd),
                                       _mm_shuffle_epi32(_mm_castpd_si128(hiReduced.q), 0xdd));
        Q = _mm_xor_si128(Q, signx);
        __m128 p = sinPoly(s, R);
        return _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(p), Q));
    }

    // mixed: lanes above DAT_1438055e0 use the double reduction, the rest the single-precision one
    __m128i notM = _mm_xor_si128(M, CPI(kSin4_AllOnes));
    __m128 nf = _mm_cvtepi32_ps(n);
    __m128i sgn = _mm_slli_epi32(n, 0x1f);
    __m128 rr = _mm_sub_ps(_mm_sub_ps(_mm_sub_ps(x, _mm_mul_ps(CPS(kSin4_Pi_1), nf)), _mm_mul_ps(CPS(kSin4_Pi_2), nf)),
                           _mm_mul_ps(CPS(kSin4_Pi_3), nf));
    __m128 r2f = _mm_sub_ps(rr, _mm_mul_ps(CPS(kSin4_Pi_4), nf));
    __m128i sgnMasked = _mm_and_si128(sgn, notM);
    __m128i r2Masked = _mm_and_si128(_mm_castps_si128(r2f), notM);
    __m128i sMasked = _mm_and_si128(_mm_castps_si128(_mm_mul_ps(rr, rr)), notM);

    Red loReducedMixed = redPd(lo, quadInts(lo));
    Red hiReducedMixed = redPd(hi, quadInts(hi));
    __m128 R = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(_mm_cvtpd_ps(loReducedMixed.r)), _mm_castps_pd(_mm_cvtpd_ps(hiReducedMixed.r))));
    __m128i sc = _mm_or_si128(_mm_and_si128(_mm_castps_si128(_mm_mul_ps(R, R)), M), sMasked);
    __m128i Q = _mm_unpacklo_epi64(_mm_shuffle_epi32(_mm_castpd_si128(loReducedMixed.q), 0xdd),
                                   _mm_shuffle_epi32(_mm_castpd_si128(hiReducedMixed.q), 0xdd));
    Q = _mm_xor_si128(Q, signx);
    __m128i rc = _mm_or_si128(_mm_and_si128(_mm_castps_si128(R), M), r2Masked);
    Q = _mm_or_si128(_mm_and_si128(Q, M), sgnMasked);
    __m128 p = sinPoly(_mm_castsi128_ps(sc), _mm_castsi128_ps(rc));
    return _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(p), Q));
}
