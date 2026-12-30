// name: hkPredGskAgent3::sepNormal  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 1.000))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2f850: computes transformed contact plane between two shapes
#include "types/hkpGskCache.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c2f850_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2f850_a1 {
    unsigned char _pad_0[0x30];
    unsigned char transform[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2f850_a1) == 0x38, "Struct_140c2f850_a1 layout");
}

namespace {
struct Context {
    int v14;
    uint32_t v15;
    int v16;
    int v17;
    int v18_lo;
    int v18_hi;
    uint64_t pad;
    unsigned char v19[192];
    unsigned char v20[160];
};
}  // namespace

extern "C" void hkpGsk_getClosestFeature(Context* self, float* shapeA, float* shapeB, char* bToA, __m128* separatingNormal);  // 140c95a90
extern "C" long long hkpGsk_exitAndExportCacheImpl(int* keyCounts, hkpGskCache* a2);  // 140c980d0

extern "C" float** sub_140c2f850(float*** self /* src: GUESS (medium) */, int64_t unusedArg /* src: GUESS (low) */, hkpGskCache* cache, __m128* contactOut /* src: GUESS (medium) */) {
    (void)unusedArg;
    __m128 separatingNormalOut;
    Context ctx;

    uint32_t unk08 = cache->dimA;
    float* shapeA = **self;
    uint32_t vertexCounts = (cache->maxDimensions);
    float* shapeB = *self[1];
    ctx.v15 = cache->dimB;
    *(uint64_t*)&ctx.v18_lo = 0;
    ctx.v17 = vertexCounts >> 4;
    ctx.v16 = vertexCounts & 0xF;
    ctx.v14 = unk08;

    (*(void(__fastcall**)(float*, unsigned char*, uint64_t, unsigned char*))(*(uint64_t*)shapeA + 0x78))(
        shapeA, (unsigned char*)cache, unk08, ctx.v19);
    (*(void(__fastcall**)(float*, unsigned char*, uint64_t, unsigned char*))(*(uint64_t*)shapeB + 0x78))(
        shapeB, &((unsigned char*)cache)[2 * ctx.v14], ctx.v15, ctx.v20);

    hkpGsk_getClosestFeature(&ctx, shapeA, shapeB, (char*)((Struct_140c2f850_a1*)self)->transform, &separatingNormalOut);
    if (ctx.v18_hi) {
        hkpGsk_exitAndExportCacheImpl(&ctx.v14, cache);
    }

    float** result = *self;
    __m128* mat = (__m128*)result[2];
    __m128 x = _mm_shuffle_ps(separatingNormalOut, separatingNormalOut, 0x00);
    __m128 y = _mm_shuffle_ps(separatingNormalOut, separatingNormalOut, 0x55);
    __m128 z = _mm_shuffle_ps(separatingNormalOut, separatingNormalOut, 0xAA);
    __m128 w = _mm_shuffle_ps(separatingNormalOut, separatingNormalOut, 0xFF);

    *contactOut = _mm_add_ps(_mm_add_ps(_mm_mul_ps(y, mat[1]), _mm_mul_ps(x, mat[0])), _mm_mul_ps(z, mat[2]));
    ((float*)contactOut)[3] = _mm_cvtss_f32(w) - (shapeB[8] + shapeA[8]);
    return result;
}
