// name: hkbBlenderGeneratorUtils::accumulatePose  // src: GUESS (confidence: medium) (adds a pose, bone by bone with its weights and mask, to the blend sum and the weights to theirs)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b23790: accumulate a weighted source pose (a7, 0x30-byte bones: translation, quaternion, scale) into a1 with
// per-bone weights (a2 accumulates the applied weights), either for all bones (flag bit a6 set in mask a4) or only
// for the bones whose bit is set in mask a4, recording touched bones in mask *a3.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b23790_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b23790_a4 {
    void* bitWords;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int bitCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b23790_a4) == 0x18, "Struct_140b23790_a4 layout");
}

extern "C" char DAT_1419ba4b0[];

namespace {
__forceinline void blendBone(__m128* dst, const __m128* src, float s) {
    __m128 S = _mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0);
    dst[0] = _mm_add_ps(_mm_mul_ps(src[0], S), dst[0]);
    dst[2] = _mm_add_ps(_mm_mul_ps(src[2], S), dst[2]);
    __m128 sq = src[1];
    __m128 q = dst[1];
    __m128 p = _mm_mul_ps(sq, q);
    __m128 t = _mm_add_ps(_mm_shuffle_ps(p, p, 0x4E), p);
    __m128 f;
    if (_mm_cvtss_f32(_mm_shuffle_ps(t, t, 0xB1)) + _mm_cvtss_f32(t) >= 0.0f) {
        f = S;
    } else {
        __m128 d = _mm_sub_ps(*(const __m128*)kVec4_Zero, S);
        f = _mm_shuffle_ps(d, d, 0);
    }
    dst[1] = _mm_add_ps(_mm_mul_ps(f, sq), q);
}
__forceinline bool testBit(const unsigned* w, int i) { return ((w[(long long)i >> 5] >> (i & 31)) & 1) != 0; }
__forceinline void setBit(unsigned* w, int i) { w[(long long)i >> 5] |= 1u << (i & 31); }
}

extern "C" void sub_140b23790(__m128* pose /* src: GUESS (medium) */, float* sums /* src: GUESS (medium) */, unsigned** bitsOut /* src: GUESS (medium) */, Struct_140b23790_a4* object /* src: GUESS (low) */, unsigned char* anyPartial /* src: GUESS (medium) */, int numInputBones /* src: GUESS (medium) */,
                              const __m128* src, float weight /* src: GUESS (medium) */, const float* wts, int wtCount /* src: GUESS (medium) */) {
    int n = numInputBones;
    int m = wtCount;
    if (numInputBones < wtCount)
        m = numInputBones;

    if (testBit((unsigned int*)object->bitWords, n)) {
        int b = 0;
        if (m > 0) {
            for (; b < m; ++b) {
                float s = weight * wts[b];
                blendBone(pose + 3 * b, src + 3 * b, s);
                sums[b] = s + sums[b];
            }
        }
        for (; b < n; ++b) {
            blendBone(pose + 3 * b, src + 3 * b, weight);
            sums[b] = weight + sums[b];
        }
        *anyPartial |= 1;
        return;
    }

    int count = object->count;
    if (count <= 0)
        return;
    int offset = 0;
    int laneStart = 0;
    for (long long innerIndex = 0;;) {
        unsigned word = ((unsigned int*)object->bitWords)[innerIndex];
        unsigned laneMask = 0xFF;
        for (int lane = 4; lane > 0; --lane, laneMask <<= 8) {
            unsigned r = word & laneMask;
            if (laneStart >= object->bitCount)
                continue;
            int laneEnd = laneStart + 8;
            if (r == laneMask) {
                while (offset < m && offset < laneEnd) {
                    float s = weight * wts[offset];
                    blendBone(pose + 3 * offset, src + 3 * offset, s);
                    sums[offset] = s + sums[offset];
                    setBit(*bitsOut, offset);
                    ++offset;
                }
                while (offset < n && offset < laneEnd) {
                    blendBone(pose + 3 * offset, src + 3 * offset, weight);
                    sums[offset] = weight + sums[offset];
                    setBit(*bitsOut, offset);
                    ++offset;
                }
            } else if (r == 0) {
                offset += 8;
            } else {
                while (offset < m && offset < laneEnd) {
                    if (testBit((unsigned int*)object->bitWords, offset)) {
                        float s = weight * wts[offset];
                        blendBone(pose + 3 * offset, src + 3 * offset, s);
                        sums[offset] = s + sums[offset];
                        setBit(*bitsOut, offset);
                    }
                    ++offset;
                }
                while (offset < n && offset < laneEnd) {
                    if (testBit((unsigned int*)object->bitWords, offset)) {
                        blendBone(pose + 3 * offset, src + 3 * offset, weight);
                        sums[offset] = weight + sums[offset];
                        setBit(*bitsOut, offset);
                    }
                    ++offset;
                }
            }
            laneStart = laneEnd;
        }
        if (++innerIndex >= count)
            return;
    }
}
