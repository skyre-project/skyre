// name: hkSimplexSolverSolve3d  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2de50: 3-plane intersection solver with fallback edge/plane handling
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c2de50_unk28_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c2de50_unk28_el {
    unsigned char _pad_0[0xC];
    int isIgnored;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140c2de50_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2de50_unk68 {
    unsigned char _pad_0[0x48];
    unsigned char planes[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2de50_unk68) == 0x50, "Struct_140c2de50_unk68 layout");
}

namespace {
// Struct_140c2de50_p68: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2de50_p68 {
    unsigned char _pad_0[0x20];
    unsigned char maxVelocity[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2de50_p68) == 0x28, "Struct_140c2de50_p68 layout");
}

namespace {
// Struct_140c2de50_a1_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c2de50_a1::unk70; class not known)
struct Struct_140c2de50_a1_unk70 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_140c2de50_a1_unk70) == 0x30, "Struct_140c2de50_a1_unk70 layout");
}

namespace {
// Struct_140c2de50_a1_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c2de50_a1::unk68; class not known)
struct Struct_140c2de50_a1_unk68 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2de50_a1_unk68) == 0x50, "Struct_140c2de50_a1_unk68 layout");
}

namespace {
// Struct_140c2de50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2de50_a1 {
    unsigned char _pad_0[0x8];
    void* planeA;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* planeB;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    void* planeC;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x20];
    int count;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    Struct_140c2de50_a1_unk68* limits;   // 68  src: GUESS (low)
    Struct_140c2de50_a1_unk70* simplexOutput;   // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2de50_a1) == 0x78, "Struct_140c2de50_a1 layout");
}

extern "C" void sub_140c2e170(void* records);
extern "C" void hkSimplexSolverSolve2d(void* info, __m128* planeA, __m128* planeB, __m128* velocityIn, __m128* velocityOut);  // 140c2da90

extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_1417f3db0;
extern "C" float DAT_141829400;
extern "C" __m128 DAT_1419ba4b0;
extern "C" char DAT_1419ba4c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c2de50(
    Struct_140c2de50_a1* object /* src: GUESS (low) */,
    __m128* planeA /* src: GUESS (medium) */,
    __m128* planeB /* src: GUESS (medium) */,
    __m128* planeC /* src: GUESS (medium) */,
    int flag /* src: GUESS (low) */,
    __m128* velocityIn /* src: GUESS (medium) */,
    __m128* solutionOut /* src: GUESS (medium) */) {
    __m128 normalA = *planeA;
    __m128 normalB = *planeB;
    __m128 normalC = *planeC;

    __m128 normalAYzx = _mm_shuffle_ps(normalA, normalA, 0xC9);
    __m128 normalAZxy = _mm_shuffle_ps(normalA, normalA, 0xD2);
    __m128 normalBYzx = _mm_shuffle_ps(normalB, normalB, 0xC9);
    __m128 normalBZxy = _mm_shuffle_ps(normalB, normalB, 0xD2);
    __m128 normalCYzx = _mm_shuffle_ps(normalC, normalC, 0xC9);
    __m128 normalCZxy = _mm_shuffle_ps(normalC, normalC, 0xD2);

    __m128 crossBC = _mm_sub_ps(_mm_mul_ps(normalBYzx, normalCZxy), _mm_mul_ps(normalBZxy, normalCYzx));
    __m128 crossCA = _mm_sub_ps(_mm_mul_ps(normalCYzx, normalAZxy), _mm_mul_ps(normalAYzx, normalCZxy));
    __m128 crossAB = _mm_sub_ps(_mm_mul_ps(normalAYzx, normalBZxy), _mm_mul_ps(normalBYzx, normalAZxy));

    __m128 determinantProducts = _mm_mul_ps(normalA, crossBC);
    __m128 sum0 = _mm_add_ss(_mm_shuffle_ps(determinantProducts, determinantProducts, 0x55), determinantProducts);
    __m128 sum1 = _mm_add_ss(_mm_shuffle_ps(determinantProducts, determinantProducts, 0xAA), sum0);
    __m128 determinant = _mm_shuffle_ps(sum1, sum1, 0);

    float det;
    _mm_store_ss(&det, determinant);
    __m128 abs_det = _mm_and_ps(_mm_load_ss(&det), kMask_AllA);
    if (_mm_comilt_ss(abs_det, _mm_load_ss(&kFloat_1p192093em7)))
        goto fallback;

    {
        __m128 offsetProductsA = _mm_mul_ps(planeA[1], normalA);
        __m128 offsetProductsB = _mm_mul_ps(planeB[1], normalB);
        __m128 offsetProductsC = _mm_mul_ps(planeC[1], normalC);

        __m128 d2_0 = _mm_add_ss(_mm_shuffle_ps(offsetProductsC, offsetProductsC, 0x55), offsetProductsC);
        __m128 d2_1 = _mm_add_ss(_mm_shuffle_ps(offsetProductsC, offsetProductsC, 0xAA), d2_0);
        __m128 d2 = _mm_shuffle_ps(d2_1, d2_1, 0);

        __m128 d1_0 = _mm_add_ss(_mm_shuffle_ps(offsetProductsB, offsetProductsB, 0x55), offsetProductsB);
        __m128 d1_1 = _mm_add_ss(_mm_shuffle_ps(offsetProductsB, offsetProductsB, 0xAA), d1_0);
        __m128 d1 = _mm_shuffle_ps(d1_1, d1_1, 0);

        __m128 d0_0 = _mm_add_ss(_mm_shuffle_ps(offsetProductsA, offsetProductsA, 0x55), offsetProductsA);
        __m128 d0_1 = _mm_add_ss(_mm_shuffle_ps(offsetProductsA, offsetProductsA, 0xAA), d0_0);
        __m128 d0 = _mm_shuffle_ps(d0_1, d0_1, 0);

        __m128 c0 = kVec4_Zero;
        c0 = _mm_shuffle_ps(c0, c0, 0);
        __m128 lo = _mm_shuffle_ps(d0, d1, 0x44);
        __m128 hi = _mm_shuffle_ps(d2, c0, 0x44);
        __m128 planeOffsets = _mm_shuffle_ps(lo, hi, 0x88);

        __m128 c1 = _mm_set1_ps(1.0f);
        c1 = _mm_shuffle_ps(c1, c1, 0);
        __m128 inverseDeterminant = _mm_div_ps(c1, determinant);
        inverseDeterminant = _mm_shuffle_ps(inverseDeterminant, inverseDeterminant, 0);

        __m128 termA = _mm_mul_ps(_mm_shuffle_ps(planeOffsets, planeOffsets, 0x00), crossBC);
        __m128 termB = _mm_mul_ps(_mm_shuffle_ps(planeOffsets, planeOffsets, 0x55), crossCA);
        __m128 termC = _mm_mul_ps(_mm_shuffle_ps(planeOffsets, planeOffsets, 0xAA), crossAB);
        __m128 solution = _mm_mul_ps(_mm_add_ps(_mm_add_ps(termA, termB), termC), inverseDeterminant);

        Struct_140c2de50_p68* limits = (Struct_140c2de50_p68*)object->limits;
        __m128 limit = *(__m128*)&limits->maxVelocity;
        __m128 abs_v38 = _mm_and_ps(solution, kMask_AllA_copy2);
        if ((_mm_movemask_ps(_mm_cmplt_ps(limit, abs_v38)) & 7) == 0) {
            *solutionOut = solution;
            return;
        }
    }

fallback:
    if (flag) {
        sub_140c2e170(object);
        planeA = (__m128*)object->planeA;
        planeB = (__m128*)object->planeB;
        planeC = (__m128*)object->planeC;
    }

    *(int32_t*)&((Struct_140c2de50_unk28_el*)object->simplexOutput->unk28)[(((intptr_t)planeA - *(intptr_t*)((Struct_140c2de50_unk68*)object->limits)->planes) >> 6)].isIgnored = 1;
    *(int32_t*)&((Struct_140c2de50_unk28_el*)object->simplexOutput->unk28)[(((intptr_t)planeB - *(intptr_t*)((Struct_140c2de50_unk68*)object->limits)->planes) >> 6)].isIgnored = 1;
    *(int32_t*)&((Struct_140c2de50_unk28_el*)object->simplexOutput->unk28)[(((intptr_t)planeC - *(intptr_t*)((Struct_140c2de50_unk68*)object->limits)->planes) >> 6)].isIgnored = 1;

    int32_t count = object->count;
    hkSimplexSolverSolve2d(object, planeA, planeB, velocityIn, solutionOut);
    if (count == object->count) {
        hkSimplexSolverSolve2d(object, planeA, planeC, solutionOut, solutionOut);
        if (count == object->count) {
            hkSimplexSolverSolve2d(object, planeB, planeC, solutionOut, solutionOut);
        }
    }
}
