// name: bnet::WideCompareN  // src: GUESS (confidence: high) (Wide-char (16-bit) bounded string compare over first n chars, returns -1/0/1 (AVX2 fast path gated by DAT_143351348))
// Wide-char (16-bit) bounded string compare over first n chars, returns -1/0/1 (AVX2 fast path gated by DAT_143351348).
#include <intrin.h>
extern "C" int DAT_143351348;
extern "C" int sub_14128f190(const unsigned short* a1, const unsigned short* a2, unsigned long long a3) {
    unsigned long long v3 = 0;
    const unsigned short* r9 = a1;
    const unsigned short* r10 = a2;
    unsigned int bits;
    unsigned long long idx;
    if (DAT_143351348 && a3 >= 16) {
        unsigned long long v8 = 16;
        for (;;) {
            __m256i x = _mm256_loadu_si256((const __m256i*)r9);
            __m256i y = _mm256_loadu_si256((const __m256i*)r10);
            unsigned int m = _mm256_movemask_epi8(_mm256_cmpeq_epi16(x, y));
            _mm256_zeroupper();
            if (m != 0xFFFFFFFFu) {
                bits = ~m;
                goto bsf32;
            }
            v3 += 16;
            v8 += 16;
            r9 += 16;
            r10 += 16;
            if (v8 > a3) goto after16;
        }
    }
after16:
    if (v3 + 8 > a3) goto after8;
    for (;;) {
        __m128i x = _mm_loadu_si128((const __m128i*)r10);
        __m128i y = _mm_loadu_si128((const __m128i*)r9);
        unsigned int m = _mm_movemask_epi8(_mm_cmpeq_epi16(x, y));
        if ((unsigned short)m != 0xFFFF) {
            bits = ~m;
            goto bsf16;
        }
        v3 += 8;
        r9 += 8;
        r10 += 8;
        if (v3 + 8 > a3) break;
    }
after8:
    if (v3 + 4 <= a3) {
        unsigned long long q1 = *(const unsigned long long*)r9;
        unsigned long long q2 = *(const unsigned long long*)r10;
        if (q1 != q2) {
            unsigned long bi;
            _BitScanForward64(&bi, q1 ^ q2);
            idx = v3 + (bi >> 4);
            goto cmp;
        }
        v3 += 4;
    }
    if (v3 >= a3) return 0;
    for (;;) {
        if (a1[v3] != a2[v3]) break;
        v3++;
        if (v3 >= a3) return 0;
    }
    idx = v3;
    goto cmp;
bsf32: {
    unsigned long bi;
    _BitScanForward(&bi, bits);
    idx = v3 + (bi >> 1);
}
    goto cmp;
bsf16: {
    unsigned long bi;
    _BitScanForward(&bi, bits);
    idx = v3 + (bi >> 1);
}
cmp:
    if (a1[idx] < a2[idx]) return -1;
    return 1;
}
