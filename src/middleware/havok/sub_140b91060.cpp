// name: hkpMoppLongRayVirtualMachine::queryLongRay  // src: HAVOK_SDK (declared in hkpMoppLongRayVirtualMachine.h (ray result version); sets up the ray in the code's integer space)
// sub_140b91060: initializes ray/query state, runs sub_140b91270, and returns the status byte in a2
#include "types/Struct_140b91060.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b91060_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b91060_a0 {
    unsigned char _pad_0[0x30];
    unsigned char rayStart[0x10];          // 30  src: GUESS (medium)
    unsigned char rayEnd[0x8];           // 40  src: GUESS (medium)
};
}

extern "C" float DAT_141b5be28;
extern "C" float DAT_1419f6890;

extern "C" __int64 hkpMoppLongRayVirtualMachine_queryRayOnTree(void* a1, void* a2, void* a3, void* a4, int a5);  // 140b91270

namespace {
struct LocalCtx {
    __m128 v0;
    int32_t v10;
    float v14;
    uint64_t v18;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint8_t* sub_140b91060(
    Struct_140b91060* rayCtx /* src: GUESS (low) */,
    uint8_t* outHit /* src: GUESS (low) */,
    uint64_t treeRoot /* src: GUESS (low) */,
    __m128* rayIn /* src: GUESS (low) */,
    __m128* rayEnds /* src: GUESS (low) */,
    uint64_t userPtr /* src: GUESS (low) */) {
    LocalCtx ctx;
    __m128 bounds[2];

    *(uint64_t*)&rayCtx->rayOutput = userPtr;
    rayCtx->moppCode = rayIn;
    *(uint64_t*)&rayCtx->shapeContainer = treeRoot;
    *(uint32_t*)&rayCtx->hitFraction = 0x3F800000;

    uint8_t* codeBase = (uint8_t*)rayIn[2].m128_u64[0];
    ctx.v0 = _mm_setzero_ps();
    rayCtx->inverseScale = kFloat_1_copy10 / rayIn[1].m128_f32[3];

    float scale = rayIn[1].m128_f32[3] * kFloat_1p525879em5;
    __m128 origin = rayIn[1];
    __m128 rayStart = rayEnds[0];
    __m128 rayEnd = rayEnds[1];
    *(__m128*)&((Struct_140b91060_a0*)rayCtx)->rayStart[0] = rayStart;

    __m128 d0 = _mm_sub_ps(rayStart, origin);
    __m128 d1 = _mm_sub_ps(rayEnd, origin);
    ctx.v14 = scale;
    __m128 v_scale = _mm_set_ss(scale);
    v_scale = _mm_shuffle_ps(v_scale, v_scale, 0);

    bounds[0] = _mm_mul_ps(d0, v_scale);
    bounds[1] = _mm_mul_ps(d1, v_scale);

    *(__m128*)&((Struct_140b91060_a0*)rayCtx)->rayEnd[0] = rayEnds[1];
    rayCtx->unk50 = rayEnds[2].m128_u32[0];
    *(uint64_t*)&rayCtx->rayFilter = rayEnds[2].m128_u64[1];
    ((uint8_t*)rayCtx)[0x60] = 0;
    ctx.v18 = 0;
    ctx.v10 = 0;

    int32_t flag = (*codeBase != 0xD) ? 1 : 0;
    rayCtx->chunkKeyMask = flag - 1;

    hkpMoppLongRayVirtualMachine_queryRayOnTree(rayCtx, &ctx, codeBase, bounds, 0);
    *outHit = ((uint8_t*)rayCtx)[0x60];
    return outHit;
}
