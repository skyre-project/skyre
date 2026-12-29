// name: getBestHit  // src: LE_MAP (?getBestHit@@YAHPBVhkVector4@@HPAMPAHHABUhkpShapeRayCastInput@@AAUhkpShapeRayCastOutput@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140b46150: finds the minimum hit fraction in an array and updates the raycast hit result (SIMD).
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_140b46150_unused;

extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_141b5be28;

namespace {
struct HitOutput {
    __m128 normal;
    float fraction;
    int shapeKey;
    int pad18[2];
    int keys[8];
    int keyIndex;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140b46150(
    const __m128* planes,
    Opaque_140b46150_unused* unused,
    const float* fractions,
    const int* shapeKeys,
    int count,
    const __m128* endpoints,
    HitOutput* out) {
    (void)unused;
    int bestIdx = -1;
    float bestFrac = out->fraction;

    for (int i = 0; i < count; ++i) {
        if (fractions[i] < bestFrac) {
            bestFrac = fractions[i];
            bestIdx = i;
        }
    }

    if (bestIdx != -1) {
        out->keys[out->keyIndex] = -1;
        __m128 fracVec = _mm_set_ss(bestFrac);
        __m128 t = _mm_shuffle_ps(fracVec, fracVec, 0);

        int key = shapeKeys[bestIdx];
        out->fraction = bestFrac;

        __m128 plane = planes[key];
        __m128 oneMinusT = _mm_sub_ps(kVec4_1_copy2, t);
        __m128 deltaStart = _mm_sub_ps(endpoints[0], plane);
        __m128 deltaEnd = _mm_sub_ps(endpoints[1], plane);

        __m128 interp = _mm_add_ps(_mm_mul_ps(deltaStart, oneMinusT), _mm_mul_ps(deltaEnd, t));
        out->normal = interp;

        float invW = kFloat_1_copy10 / *(const float*)((const char*)&planes[key] + 0xC);
        out->shapeKey = key;

        __m128 invWVec = _mm_set_ss(invW);
        out->normal = _mm_mul_ps(_mm_shuffle_ps(invWVec, invWVec, 0), interp);
        return bestIdx;
    }

    return -1;
}
