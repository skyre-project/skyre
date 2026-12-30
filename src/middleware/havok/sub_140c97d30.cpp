// name: hkpGsk::handlePenetration  // src: LE_MAP (?handlePenetration@hkpGsk@@IAEXPBVhkpConvexShape@@0ABVhkTransform@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140c97d30: GJK simplex cache preparation, solver invocation, and feature reduction.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1417ed698;
extern "C" __int64 hkLineSegmentUtil_closestLineSegLineSeg(__m128* startA, __m128* directionA, __m128* startB, __m128* directionB, __m128* result);  // 140c01870
extern "C" void hkpGsk_reduceDimensionExtended(void* self);  // 140c979e0
extern "C" unsigned int hkCalculatePenetrationDepth(long long shapeA, long long shapeB, void* transform, float tolerance, long long cacheA, long long cacheB, long long collisionOut, int solveFlags, long long resultOut);  // 140cc4c40

namespace {
struct SimplexCache {
    int countA;
    int countB;
    int pad0[3];
    int valid;
    int pad1[2];
    __m128 vertsA[4];
    __m128 pad2[4];
    __m128 vertsBWorld[4];
    __m128 vertsBLocal[4];
    __m128 dir;
    __m128 closest;
};
}  // namespace

extern "C" void sub_140c97d30(SimplexCache* cache /* src: GUESS (medium) */, long long shapeA /* src: GUESS (medium) */, long long shapeB /* src: GUESS (medium) */, __m128* transform /* src: GUESS (medium) */) {
    int countB = cache->countB;
    int numVerts = 4;

    if (countB >= 3) {
        if (countB > 3) {
            cache->vertsA[3] = cache->vertsA[0];
        } else if (cache->countA > 1) {
            cache->vertsA[3] = cache->vertsA[1];
            cache->vertsBLocal[3] = cache->vertsBLocal[0];
            cache->vertsBWorld[3] = cache->vertsBWorld[0];
        } else {
            numVerts = 3;
        }
        cache->vertsA[1] = cache->vertsA[0];
        cache->vertsA[2] = cache->vertsA[0];
    } else {
        int countA = cache->countA;
        if (countA >= 3) {
            if (countA > 3) {
                cache->vertsBLocal[3] = cache->vertsBLocal[0];
                cache->vertsBWorld[3] = cache->vertsBWorld[0];
            } else if (countB > 1) {
                cache->vertsA[3] = cache->vertsA[0];
                cache->vertsBLocal[3] = cache->vertsBLocal[1];
                cache->vertsBWorld[3] = cache->vertsBWorld[1];
            } else {
                numVerts = 3;
            }
            cache->vertsBLocal[1] = cache->vertsBLocal[0];
            cache->vertsBWorld[1] = cache->vertsBWorld[0];
            cache->vertsBLocal[2] = cache->vertsBLocal[0];
            cache->vertsBWorld[2] = cache->vertsBWorld[0];
        } else {
            __m128 vA = cache->vertsA[0];
            numVerts = 1;
            cache->vertsA[countA] = vA;
            cache->vertsA[cache->countA + 1] = vA;
            __m128 vBL = cache->vertsBLocal[0];
            cache->vertsBLocal[cache->countB] = vBL;
            cache->vertsBLocal[cache->countB + 1] = vBL;
            __m128 vBW = cache->vertsBWorld[0];
            cache->vertsBWorld[cache->countB] = vBW;
            cache->vertsBWorld[cache->countB + 1] = vBW;
        }
    }

    __m128 diffs[4];
    for (int i = 0; i < numVerts; ++i) {
        diffs[i] = _mm_sub_ps(cache->vertsA[i], cache->vertsBWorld[i]);
    }

    __m128 outDir[3];
    if (hkCalculatePenetrationDepth(
            shapeA,
            shapeB,
            transform,
            kFloat_0p0001,
            (long long)cache->vertsA,
            (long long)cache->vertsBLocal,
            (long long)diffs,
            numVerts,
            (long long)outDir) == 1) {
        cache->countA = 1;
        cache->countB = 1;
    } else {
        cache->countA = 3;
        cache->countB = 3;

        uint16_t idA2 = *((uint16_t*)&cache->vertsA[2] + 6);
        if (*((uint16_t*)&cache->vertsA[1] + 6) == idA2) {
            cache->countA = 2;
        } else {
            int cA = cache->countA;
            if (*((uint16_t*)&cache->vertsA[0] + 6) == idA2)
                cA = 2;
            cache->countA = cA;
        }

        if (*((uint16_t*)&cache->vertsA[0] + 6) == *((uint16_t*)&cache->vertsA[1] + 6)) {
            int newCA = --cache->countA;
            cache->vertsA[0] = cache->vertsA[newCA];
        }

        uint16_t idB2 = *((uint16_t*)&cache->vertsBLocal[2] + 6);
        if (*((uint16_t*)&cache->vertsBLocal[1] + 6) == idB2 || *((uint16_t*)&cache->vertsBLocal[0] + 6) == idB2) {
            --cache->countB;
        }

        int cB = cache->countB;
        if (cB >= 2 && *((uint16_t*)&cache->vertsBLocal[0] + 6) == *((uint16_t*)&cache->vertsBLocal[1] + 6)) {
            cache->countB = cB - 1;
            cache->vertsBLocal[0] = cache->vertsBLocal[cB - 1];
        }

        __m128 col0 = transform[0];
        __m128 col1 = transform[1];
        __m128 col2 = transform[2];
        __m128 col3 = transform[3];
        for (intptr_t i = cache->countB - 1; i >= 0; --i) {
            __m128 v = cache->vertsBLocal[i];
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), col0);
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), col1);
            __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), col2), col3);
            cache->vertsBWorld[i] = _mm_add_ps(_mm_add_ps(y, x), z);
        }

        if (cache->countA + cache->countB > 4) {
            hkpGsk_reduceDimensionExtended(cache);
        }

        if (cache->countA == 2 && cache->countB == 2) {
            __m128 dA = _mm_sub_ps(cache->vertsA[1], cache->vertsA[0]);
            __m128 dB = _mm_sub_ps(cache->vertsBWorld[1], cache->vertsBWorld[0]);
            hkLineSegmentUtil_closestLineSegLineSeg(cache->vertsA, &dA, cache->vertsBWorld, &dB, &cache->closest);
        }
    }

    cache->dir = outDir[0];
    cache->valid = 1;
}
