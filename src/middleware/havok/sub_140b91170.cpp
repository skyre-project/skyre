// name: hkpMoppLongRayVirtualMachine::queryLongRay_WithCollector  // src: GUESS (confidence: medium) (the version with a cdBody and a collector; sets up the ray in the code's integer space)
// sub_140b91170: initializes query state from a3/a4/a5/a6 and calls sub_140b91270
#include "types/Struct_140b91060.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b91060_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b91060_a0 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x8];           // 40
};
}

namespace {
// Struct_140b91170_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b91170_a6 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b91170_a6) == 0xC, "Struct_140b91170_a6 layout");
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

extern "C" __int64 sub_140b91170(
    Struct_140b91060* a1,
    uint64_t a2,
    __m128* blk /* src: GUESS (low) */,
    __m128* a4,
    uint64_t a5,
    Struct_140b91170_a6* a6) {
    LocalCtx ctx;
    __m128 bounds[2];

    *(uint64_t*)&a1->unk78 = a5;
    *(uint8_t**)&a1->unk70 = (uint8_t*)a6;
    *(uint64_t*)&a1->unk80 = a2;
    *(uint64_t*)&a1->unk68 = 0;
    *(uint32_t*)&a1->unk64 = a6->unk08;
    a1->unk18 = blk;

    uint8_t* v6 = (uint8_t*)blk[2].m128_u64[0];
    ctx.v0 = _mm_setzero_ps();
    a1->unk20 = kFloat_1_copy10 / blk[1].m128_f32[3];

    float scale = blk[1].m128_f32[3] * kFloat_1p525879em5;
    __m128 origin = blk[1];
    __m128 p0 = a4[0];
    __m128 p1 = a4[1];

    __m128 d0 = _mm_sub_ps(p0, origin);
    ctx.v18 = 0;
    *(__m128*)&((Struct_140b91060_a0*)a1)->unk30[0] = p0;
    __m128 d1 = _mm_sub_ps(p1, origin);
    ctx.v10 = 0;
    ctx.v14 = scale;

    __m128 v_scale = _mm_set_ss(scale);
    v_scale = _mm_shuffle_ps(v_scale, v_scale, 0);
    bounds[0] = _mm_mul_ps(d0, v_scale);
    bounds[1] = _mm_mul_ps(d1, v_scale);

    *(__m128*)&((Struct_140b91060_a0*)a1)->unk40[0] = a4[1];
    a1->unk50 = a4[2].m128_u32[0];
    *(uint64_t*)&a1->unk58 = a4[2].m128_u64[1];
    ((uint8_t*)a1)[0x60] = 0;

    int32_t flag = (*v6 != 0xD) ? 1 : 0;
    a1->unk88 = flag - 1;

    return hkpMoppLongRayVirtualMachine_queryRayOnTree(a1, &ctx, v6, bounds, 0);
}
