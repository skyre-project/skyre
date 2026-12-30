// name: bnet::WideCompareN  // src: GUESS (confidence: high) (Wide-char (16-bit) bounded string compare over first n chars, returns -1/0/1 (AVX2 fast path gated by DAT_143351348))
// Wide-char (16-bit) bounded string compare over first n chars, returns -1/0/1 (AVX2 fast path gated by DAT_143351348).
#include <intrin.h>
extern "C" int DAT_143351348;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14128f190(const unsigned short* leftText /* src: GUESS (medium) */, const unsigned short* rightText /* src: GUESS (medium) */, unsigned long long charCount /* src: GUESS (medium) */) {
    unsigned long long matchedCount = 0;
    const unsigned short* r9 = leftText;
    const unsigned short* r10 = rightText;
    unsigned int bits;
    unsigned long long idx;
    if (DAT_143351348 && charCount >= 16) {
        unsigned long long blockLimit = 16;
        for (;;) {
            __m256i x = _mm256_loadu_si256((const __m256i*)r9);
            __m256i y = _mm256_loadu_si256((const __m256i*)r10);
            unsigned int m = _mm256_movemask_epi8(_mm256_cmpeq_epi16(x, y));
            _mm256_zeroupper();
            if (m != 0xFFFFFFFFu) {
                bits = ~m;
                goto bsf32;
            }
            matchedCount += 16;
            blockLimit += 16;
            r9 += 16;
            r10 += 16;
            if (blockLimit > charCount) goto after16;
        }
    }
after16:
    if (matchedCount + 8 > charCount) goto after8;
    for (;;) {
        __m128i x = _mm_loadu_si128((const __m128i*)r10);
        __m128i y = _mm_loadu_si128((const __m128i*)r9);
        unsigned int m = _mm_movemask_epi8(_mm_cmpeq_epi16(x, y));
        if ((unsigned short)m != 0xFFFF) {
            bits = ~m;
            goto bsf16;
        }
        matchedCount += 8;
        r9 += 8;
        r10 += 8;
        if (matchedCount + 8 > charCount) break;
    }
after8:
    if (matchedCount + 4 <= charCount) {
        unsigned long long q1 = *(const unsigned long long*)r9;
        unsigned long long q2 = *(const unsigned long long*)r10;
        if (q1 != q2) {
            unsigned long bi;
            _BitScanForward64(&bi, q1 ^ q2);
            idx = matchedCount + (bi >> 4);
            goto cmp;
        }
        matchedCount += 4;
    }
    if (matchedCount >= charCount) return 0;
    for (;;) {
        if (leftText[matchedCount] != rightText[matchedCount]) break;
        matchedCount++;
        if (matchedCount >= charCount) return 0;
    }
    idx = matchedCount;
    goto cmp;
bsf32: {
    unsigned long bi;
    _BitScanForward(&bi, bits);
    idx = matchedCount + (bi >> 1);
}
    goto cmp;
bsf16: {
    unsigned long bi;
    _BitScanForward(&bi, bits);
    idx = matchedCount + (bi >> 1);
}
cmp:
    if (leftText[idx] < rightText[idx]) return -1;
    return 1;
}
