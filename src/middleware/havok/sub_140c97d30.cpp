// name: hkpGsk::handlePenetration  // src: LE_MAP (?handlePenetration@hkpGsk@@IAEXPBVhkpConvexShape@@0ABVhkTransform@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140c97d30: GJK simplex cache preparation, solver invocation, and feature reduction.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1417ed698;
extern "C" __int64 hkLineSegmentUtil_closestLineSegLineSeg(__m128* startA, __m128* directionA, __m128* startB, __m128* directionB, __m128* result);  // 140c01870
extern "C" void hkpGsk_reduceDimensionExtended(void* self);  // 140c979e0
extern "C" unsigned int hkCalculatePenetrationDepth(long long shapeA, long long shapeB, void* transform, float tolerance, long long cacheA, long long cacheB, long long collisionOut, int a8, long long resultOut);  // 140cc4c40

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

extern "C" void sub_140c97d30(SimplexCache* a1, long long shapeA /* src: GUESS (medium) */, long long shapeB /* src: GUESS (medium) */, __m128* transform /* src: GUESS (medium) */) {
    int countB = a1->countB;
    int numVerts = 4;

    if (countB >= 3) {
        if (countB > 3) {
            a1->vertsA[3] = a1->vertsA[0];
        } else if (a1->countA > 1) {
            a1->vertsA[3] = a1->vertsA[1];
            a1->vertsBLocal[3] = a1->vertsBLocal[0];
            a1->vertsBWorld[3] = a1->vertsBWorld[0];
        } else {
            numVerts = 3;
        }
        a1->vertsA[1] = a1->vertsA[0];
        a1->vertsA[2] = a1->vertsA[0];
    } else {
        int countA = a1->countA;
        if (countA >= 3) {
            if (countA > 3) {
                a1->vertsBLocal[3] = a1->vertsBLocal[0];
                a1->vertsBWorld[3] = a1->vertsBWorld[0];
            } else if (countB > 1) {
                a1->vertsA[3] = a1->vertsA[0];
                a1->vertsBLocal[3] = a1->vertsBLocal[1];
                a1->vertsBWorld[3] = a1->vertsBWorld[1];
            } else {
                numVerts = 3;
            }
            a1->vertsBLocal[1] = a1->vertsBLocal[0];
            a1->vertsBWorld[1] = a1->vertsBWorld[0];
            a1->vertsBLocal[2] = a1->vertsBLocal[0];
            a1->vertsBWorld[2] = a1->vertsBWorld[0];
        } else {
            __m128 vA = a1->vertsA[0];
            numVerts = 1;
            a1->vertsA[countA] = vA;
            a1->vertsA[a1->countA + 1] = vA;
            __m128 vBL = a1->vertsBLocal[0];
            a1->vertsBLocal[a1->countB] = vBL;
            a1->vertsBLocal[a1->countB + 1] = vBL;
            __m128 vBW = a1->vertsBWorld[0];
            a1->vertsBWorld[a1->countB] = vBW;
            a1->vertsBWorld[a1->countB + 1] = vBW;
        }
    }

    __m128 diffs[4];
    for (int i = 0; i < numVerts; ++i) {
        diffs[i] = _mm_sub_ps(a1->vertsA[i], a1->vertsBWorld[i]);
    }

    __m128 outDir[3];
    if (hkCalculatePenetrationDepth(
            shapeA,
            shapeB,
            transform,
            kFloat_0p0001,
            (long long)a1->vertsA,
            (long long)a1->vertsBLocal,
            (long long)diffs,
            numVerts,
            (long long)outDir) == 1) {
        a1->countA = 1;
        a1->countB = 1;
    } else {
        a1->countA = 3;
        a1->countB = 3;

        uint16_t idA2 = *((uint16_t*)&a1->vertsA[2] + 6);
        if (*((uint16_t*)&a1->vertsA[1] + 6) == idA2) {
            a1->countA = 2;
        } else {
            int cA = a1->countA;
            if (*((uint16_t*)&a1->vertsA[0] + 6) == idA2)
                cA = 2;
            a1->countA = cA;
        }

        if (*((uint16_t*)&a1->vertsA[0] + 6) == *((uint16_t*)&a1->vertsA[1] + 6)) {
            int newCA = --a1->countA;
            a1->vertsA[0] = a1->vertsA[newCA];
        }

        uint16_t idB2 = *((uint16_t*)&a1->vertsBLocal[2] + 6);
        if (*((uint16_t*)&a1->vertsBLocal[1] + 6) == idB2 || *((uint16_t*)&a1->vertsBLocal[0] + 6) == idB2) {
            --a1->countB;
        }

        int cB = a1->countB;
        if (cB >= 2 && *((uint16_t*)&a1->vertsBLocal[0] + 6) == *((uint16_t*)&a1->vertsBLocal[1] + 6)) {
            a1->countB = cB - 1;
            a1->vertsBLocal[0] = a1->vertsBLocal[cB - 1];
        }

        __m128 col0 = transform[0];
        __m128 col1 = transform[1];
        __m128 col2 = transform[2];
        __m128 col3 = transform[3];
        for (intptr_t i = a1->countB - 1; i >= 0; --i) {
            __m128 v = a1->vertsBLocal[i];
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), col0);
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), col1);
            __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), col2), col3);
            a1->vertsBWorld[i] = _mm_add_ps(_mm_add_ps(y, x), z);
        }

        if (a1->countA + a1->countB > 4) {
            hkpGsk_reduceDimensionExtended(a1);
        }

        if (a1->countA == 2 && a1->countB == 2) {
            __m128 dA = _mm_sub_ps(a1->vertsA[1], a1->vertsA[0]);
            __m128 dB = _mm_sub_ps(a1->vertsBWorld[1], a1->vertsBWorld[0]);
            hkLineSegmentUtil_closestLineSegLineSeg(a1->vertsA, &dA, a1->vertsBWorld, &dB, &a1->closest);
        }
    }

    a1->dir = outDir[0];
    a1->valid = 1;
}
