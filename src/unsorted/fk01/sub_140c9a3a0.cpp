// name: SelectSimplexVertexToReplace  // src: GUESS (confidence: medium) (Five-point 3D simplex; greedy farthest-point picks, then returns an unused or fallback index to drop)
// sub_140c9a3a0: selects which of 5 0x30-byte vertex entries to drop/replace
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>

namespace {
struct VertexEntry {
    __m128 pos;
    float pad[3];
    float w;                            // +0x1c
    __m128 extra;                       // +0x20
};
static_assert(sizeof(VertexEntry) == 0x30 && offsetof(VertexEntry, w) == 0x1c, "retail layout");

__forceinline float Dot3(__m128 v, volatile float* scratch) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    __m128 xy = _mm_add_ss(y, sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    *scratch = _mm_cvtss_f32(xyz);
    return *scratch;
}
}  // namespace

extern "C" int sub_140c9a3a0(const VertexEntry* entries) {
    volatile float scratch;
    float distSq[4];
    int used[5] = {0, 0, 0, 0, 0};

    __m128 refPos = entries[4].pos;
    unsigned int maxIdx = 0;
    unsigned int minIdx = 0;
    unsigned int maxInitIdx = 0;
    float maxDist = 0.0f;
    unsigned int fltMaxBits = 0x7F7FFFEEu;
    float minDist = *(float*)&fltMaxBits;

    for (int i = 0; i < 4; ++i) {
        float d = Dot3(_mm_sub_ps(refPos, entries[i].pos), &scratch);
        distSq[i] = d;
        if (d > maxDist) {
            maxDist = d;
            maxInitIdx = i;
        }
        if (d < minDist) {
            minDist = d;
            minIdx = i;
        }
    }

    float refW = entries[4].w;
    int bestFallback = 4;
    float threshold = maxDist * 1.05f;
    used[maxInitIdx] = 1;
    float deltaW = refW - entries[minIdx].w;

    int secondIdx = 4;
    for (int i = 0; i < 5; ++i) {
        if (!used[i]) {
            float d = Dot3(_mm_sub_ps(entries[maxInitIdx].pos, entries[i].pos), &scratch);
            if (d > threshold) {
                threshold = d;
                secondIdx = i;
            }
        }
    }

    __m128 basePos = entries[maxInitIdx].pos;
    used[secondIdx] = 1;
    __m128 edge = _mm_sub_ps(basePos, entries[secondIdx].pos);
    float maxCross = 0.0f;
    int thirdIdx = 0;

    for (int i = 0; i < 5; ++i) {
        if (!used[i]) {
            __m128 rel = _mm_sub_ps(entries[i].pos, basePos);
            __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(rel, rel, 0xC9), _mm_shuffle_ps(edge, edge, 0xD2));
            __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(rel, rel, 0xD2), _mm_shuffle_ps(edge, edge, 0xC9));
            float d = Dot3(_mm_sub_ps(c1, c2), &scratch);
            if (d > maxCross) {
                maxCross = d;
                thirdIdx = i;
            }
        }
    }

    used[thirdIdx] = 1;
    float maxThirdDist = 0.0f;
    int fourthIdx = 0;

    for (int i = 0; i < 5; ++i) {
        if (!used[i]) {
            float d = Dot3(_mm_sub_ps(entries[thirdIdx].pos, entries[i].pos), &scratch);
            if (d > maxThirdDist) {
                maxThirdDist = d;
                fourthIdx = i;
            }
        }
    }

    used[fourthIdx] = 1;

    if (!used[4] && deltaW < 0.0f && minDist < (deltaW * 526.0f) * deltaW) {
        const float eps = 9.9999997e-10f;
        float bestRatio = 0.030461743f;

        float dw0 = entries[0].w - refW;
        float num0 = dw0 * dw0 + eps;
        if (num0 > distSq[0] * bestRatio) {
            bestFallback = 0;
            bestRatio = num0 / (distSq[0] + eps);
        }

        float dw1 = entries[1].w - refW;
        float num1 = dw1 * dw1 + eps;
        if (num1 > distSq[1] * bestRatio) {
            bestFallback = 1;
            bestRatio = num1 / (distSq[1] + eps);
        }

        float dw2 = entries[2].w - refW;
        float num2 = dw2 * dw2 + eps;
        if (num2 > distSq[2] * bestRatio) {
            bestFallback = 2;
            bestRatio = num2 / (distSq[2] + eps);
        }

        float dw3 = entries[3].w - refW;
        float num3 = dw3 * dw3 + eps;
        if (num3 > distSq[3] * bestRatio) {
            bestFallback = 3;
        }
        return bestFallback;
    }

    for (int i = 0; i < 5; ++i) {
        if (!used[i]) {
            return i;
        }
    }
    return 0;
}
