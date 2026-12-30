// NiCompUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCompUtility.h
#include "types/NiCompUtility.h"
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
namespace {
// Struct_14156b030_samples: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14156b030_samples {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14156b030_samples) == 0xC, "Struct_14156b030_samples layout");
}
// Splits a float block around a midpoint/half-range and quantizes samples to int16 into a newly allocated buffer.
namespace {
// Struct_14156b030_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14156b030_out {
    long long buffer;                    // 00  src: GUESS (low)
    float mid;                        // 08  src: GUESS (low)
    float halfRange;                        // 0C  src: GUESS (low)
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14156b030_out) == 0x18, "Struct_14156b030_out layout");
}
extern "C" long long crt_NiMalloc(long long id);
extern "C" void NiCompUtility_GetMinMax(void* rcx, unsigned int edx, float* r8, float* r9);
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141814ea8;
extern "C" float DAT_141a79970;
namespace {
__forceinline short q16(float x, float lo, float hi) {
    float r = x > lo ? x : lo;
    r = r < hi ? r : hi;
    return (short)(int)r;
}
}
namespace {
__forceinline __m128 cvt16x4(const short* p, __m128 scale, __m128 bias) {
    __m128i t = _mm_loadl_epi64((const __m128i*)p);
    return _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(t, t), 0x10)), scale), bias);
}
}
namespace {
// Struct_14156b3f0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156b3f0_data {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14156b3f0_data) == 0xC, "Struct_14156b3f0_data layout");
}

// sub_14156b030  name: NiCompUtility::CompressFloatArray  // src: FO4_PDB (?CompressFloatArray@NiCompUtility@@SA?AVNiCompArray@1@PEBMI@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 13.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
long long NiCompUtility::CompressFloatArray(void* out__p, void* samples__p, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(14156b030);
    Struct_14156b030_out* out /* src: GUESS (medium) */ = (Struct_14156b030_out*)out__p;
    Struct_14156b030_samples* samples /* src: GUESS (medium) */ = (Struct_14156b030_samples*)samples__p;
    float pairA, pairB;  // src: GUESS (low)
    NiCompUtility_GetMinMax(samples, count, &pairA, &pairB);
    float mid = (float)(pairA + pairB) * kFloat_0p5_copy3;  // src: GUESS (medium) midpoint
    float halfRange = (float)(pairB - pairA) * kFloat_0p5_copy3;  // src: GUESS (medium) half-range
    long long buf = crt_NiMalloc(2LL * count);  // src: GUESS (medium) int16 buffer
    unsigned int written = 0;  // src: GUESS (medium) samples quantized in blocks of 4
    long long bufPos = buf;  // src: GUESS (medium)
    out->mid = mid;
    out->halfRange = halfRange;
    out->buffer = buf;
    out->count = count;
    if (count >= 4) {
        float* cur = &samples->unk08;  // src: GUESS (medium)
        unsigned int blockCount = ((count - 4) >> 2) + 1;  // src: GUESS (medium)
        s64 byteOff = 0;  // src: GUESS (medium)
        float scale = kFloat_1_copy10 / halfRange;  // src: GUESS (medium)
        s64 remaining = blockCount;  // src: GUESS (medium)
        written = 4 * blockCount;
        do {
            *(short*)((char*)bufPos + byteOff) = q16((float)((float)(cur[-2] - mid) * scale) * kFloat_32767, kFloat_Neg32767, kFloat_32767);
            *(short*)((char*)bufPos + byteOff + 2) = q16((float)((float)(cur[-1] - mid) * scale) * kFloat_32767, kFloat_Neg32767, kFloat_32767);
            *(short*)((char*)bufPos + byteOff + 4) = q16((float)((float)(*cur - mid) * scale) * kFloat_32767, kFloat_Neg32767, kFloat_32767);
            float fourthSample = cur[1];
            cur += 4;
            *(short*)((char*)bufPos + byteOff + 6) = q16((float)((float)(fourthSample - mid) * scale) * kFloat_32767, kFloat_Neg32767, kFloat_32767);
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
    if (written < count) {
        u64 done = written;  // src: GUESS (medium)
        u64 left = count - written;  // src: GUESS (medium) leftover samples
        long long dstOff = 2 * (long long)done;  // src: GUESS (medium)
        float* srcPtr = (float*)(&((unsigned int*)samples)[done]);  // src: GUESS (medium)
        do {
            float sample = *srcPtr++;  // src: GUESS (medium)
            *(short*)((char*)bufPos + dstOff) = q16((float)((float)(sample - mid) * (float)(kFloat_1_copy10 / halfRange)) * kFloat_32767, kFloat_Neg32767, kFloat_32767);
            dstOff += 2;
            --left;
        } while (left);
    }
    return (long long)out;  // src: GUESS (low)
}

// sub_14156b200  name: NiCompUtility::DecompressFloatArray  // src: LE_MAP (?DecompressFloatArray@NiCompUtility@@SAXPBFIMMPAMI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Converts int16 samples to float: dst[i] = (float)src[i] * (scale * 2^-15) + bias (SSE2 blocks + scalar tails).
// static
void NiCompUtility::DecompressFloatArray(const short* src /* src: GUESS (high) */, __int64 unused /* src: GUESS (low) */, float bias /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, float* dst /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(14156b200);
    scale = scale * 0.000030518509f;
    __m128 biasVec = _mm_shuffle_ps(_mm_set_ss(bias), _mm_set_ss(bias), 0);  // src: GUESS (low)
    __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (low)
    unsigned int i = 0;  // src: GUESS (low)
    if (count) {
        if (count >= 16) {
            unsigned int last = count - 1;  // src: GUESS (medium)
            uintptr_t dEnd = (uintptr_t)dst + 4 * (uintptr_t)last;
            uintptr_t sEnd = (uintptr_t)src + 2 * (uintptr_t)last;
            // SSE2 path only when the source and destination ranges do not overlap
            if ((uintptr_t)dst > sEnd || dEnd < (uintptr_t)src) {
                unsigned int j = 8;  // src: GUESS (medium)
                do {
                    unsigned int blockBase = j - 4;  // src: GUESS (low)
                    _mm_storeu_ps(dst + i, cvt16x4(src + i, scaleVec, biasVec));
                    i += 16;
                    _mm_storeu_ps(dst + blockBase, cvt16x4(src + blockBase, scaleVec, biasVec));
                    _mm_storeu_ps(dst + j, cvt16x4(src + j, scaleVec, biasVec));
                    unsigned int blockNext = j + 4;  // src: GUESS (low)
                    j += 16;
                    _mm_storeu_ps(dst + blockNext, cvt16x4(src + blockNext, scaleVec, biasVec));
                } while (i < (count & 0xFFFFFFF0u));
            }
        }
        // scalar tails for the samples the vector loop did not cover
        if (i < count) {
            unsigned int rem = count - i;  // src: GUESS (high)
            if (rem >= 4) {
                float* d = dst + i;  // src: GUESS (medium)
                const short* s = src + i;  // src: GUESS (medium)
                unsigned int blocks = ((count - i - 4) >> 2) + 1;  // src: GUESS (medium)
                unsigned int blocksLeft = blocks;  // src: GUESS (medium)
                i = i + 4 * blocks;
                do {
                    d[0] = (float)s[0] * scale + bias;
                    d[1] = (float)s[1] * scale + bias;
                    d[2] = (float)s[2] * scale + bias;
                    d[3] = (float)s[3] * scale + bias;
                    s += 4;
                    d += 4;
                    --blocksLeft;
                } while (blocksLeft);
            }
            if (i < count) {
                float* d = dst + i;  // src: GUESS (medium)
                const short* s = src + i;  // src: GUESS (medium)
                unsigned int n = count - i;  // src: GUESS (medium)
                do {
                    *d++ = (float)(int)*s++ * scale + bias;
                    --n;
                } while (n);
            }
        }
    }
}

// sub_14156b3f0  name: NiCompUtility::GetMinMax  // src: FO4_PDB (?GetMinMax@NiCompUtility@@KAXPEBMIAEAM1@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 9.6)
// locals: src: GUESS (confidence: low) (named from their use)
// Computes min and max of a float array of `count` elements: *outMin = min, *outMax = max.
// static
void NiCompUtility::GetMinMax(void* data__p, unsigned int count /* src: GUESS (medium) */, float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */) {
    SKD_FN(14156b3f0);
    Struct_14156b3f0_data* data /* src: GUESS (medium) */ = (Struct_14156b3f0_data*)data__p;
    // 0x7F7FFFFF = FLT_MAX, 0xFF7FFFFF = -FLT_MAX (initial min/max seeds)
    unsigned int fmax_b = 0x7F7FFFFFu;  // src: GUESS (high)
    unsigned int fmin_b = 0xFF7FFFFFu;  // src: GUESS (high)
    unsigned int n = 0;  // src: GUESS (high)
    float* cur;  // src: GUESS (medium)
    unsigned int quadCount;  // src: GUESS (medium)
    *outMin = *(float*)&fmax_b;
    *outMax = *(float*)&fmin_b;
    if (count >= 4) {
        float runMax = *(float*)&fmin_b;  // src: GUESS (low)
        cur = &data->unk08;
        quadCount = ((count - 4) >> 2) + 1;
        unsigned int loopCounter = quadCount;  // src: GUESS (medium)
        n = quadCount * 4;
        do {
            float minCandidateA = cur[-2];  // src: GUESS (low)
            float runMin = *outMin;  // src: GUESS (low)
            if (minCandidateA < *outMin) {
                *outMin = minCandidateA;
                runMin = minCandidateA;
                runMax = *outMax;
            }
            float maxCandidateA = cur[-2];  // src: GUESS (low)
            if (maxCandidateA > runMax) {
                *outMax = maxCandidateA;
                runMax = maxCandidateA;
                runMin = *outMin;
            }
            float minCandidateB = cur[-1];  // src: GUESS (low)
            if (minCandidateB < runMin) {
                *outMin = minCandidateB;
                runMin = minCandidateB;
                runMax = *outMax;
            }
            float maxCandidateB = cur[-1];  // src: GUESS (low)
            if (maxCandidateB > runMax) {
                *outMax = maxCandidateB;
                runMax = maxCandidateB;
                runMin = *outMin;
            }
            float minCandidateC = cur[0];  // src: GUESS (low)
            if (minCandidateC < runMin) {
                *outMin = minCandidateC;
                runMin = minCandidateC;
                runMax = *outMax;
            }
            float maxCandidateC = cur[0];  // src: GUESS (low)
            if (maxCandidateC > runMax) {
                *outMax = maxCandidateC;
                runMax = maxCandidateC;
                runMin = *outMin;
            }
            float minCandidateD = cur[1];  // src: GUESS (low)
            if (minCandidateD < runMin) {
                *outMin = minCandidateD;
                runMax = *outMax;
            }
            float maxCandidateD = cur[1];  // src: GUESS (low)
            if (maxCandidateD > runMax) {
                *outMax = maxCandidateD;
                runMax = maxCandidateD;
            }
            cur += 4;
            --loopCounter;
        } while (loopCounter);
    }
    if (n < count) {
        float* tail = (float*)((char*)data + 4 * n);  // src: GUESS (medium)
        unsigned int tailLeft = count - n;  // src: GUESS (medium)
        do {
            if (*tail < *outMin)
                *outMin = *tail;
            if (*tail > *outMax)
                *outMax = *tail;
            ++tail;
            --tailLeft;
        } while (tailLeft);
    }
}
