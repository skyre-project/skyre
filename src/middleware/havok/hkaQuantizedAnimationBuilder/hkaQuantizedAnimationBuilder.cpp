// hkaQuantizedAnimationBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaQuantizedAnimationBuilder.h
#include "types/hkaQuantizedAnimationBuilder.h"
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct ArrData {
    void* data;
    uint32_t size;
    uint32_t cap;
};

struct alignas(16) Entry32 {
    __m128 v;
    __m128 extra;
};
}
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);
extern "C" __m128 DAT_141829430;
extern "C" double DAT_141839e68;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" __m128 DAT_141b5c730;
extern "C" void** DAT_1420bce08;

// sub_140c00340  name: hkaQuantizedAnimationBuilder::identifyRotations  // src: FO4_PDB (order: between 140c000f0 and 140c005d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 659, here 606)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140c00340: bound/frustum test and SIMD vector normalize, pushing to BSTArray normalsOut or pairsOut
// static
void hkaQuantizedAnimationBuilder::identifyRotations(uint16_t firstBone /* src: GUESS (low) */, uint16_t secondBone /* src: GUESS (low) */, const float* transforms /* src: GUESS (low) */, const float* bounds /* src: GUESS (low) */, float tolerance /* src: GUESS (low) */, void* a6__p, void* a7__p) {
    SKD_FN(140c00340);
    ArrData* normalsOut = (ArrData*)a6__p;
    ArrData* pairsOut = (ArrData*)a7__p;
    bool over = false;
    ptrdiff_t i = 0;
    uint8_t f0[4] = {0, 0, 0, 0};
    uint8_t f1[4] = {0, 0, 0, 0};
    int idx = 12 * (int)firstBone + 4;
    double limit = (double)tolerance * kDouble_2;
    __m128 negMask = kMask_AllS_copy3;

    alignas(16) float widths[4];
    alignas(16) float centers[4];

    for (;;) {
        float w = transforms[idx * 2 + 1];
        float b = transforms[idx * 2];
        centers[i] = b;
        widths[i] = w;
        if ((double)w > limit) {
            over = true;
            break;
        }
        float c = bounds[idx];
        if (b >= c - tolerance && w + b <= c + tolerance)
            f0[i] = 1;
        float negC = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(c), negMask));
        if (b >= negC - tolerance && w + b <= tolerance - c)
            f1[i] = 1;
        ++idx;
        if (++i >= 4)
            break;
    }

    uint16_t idx2 = 3 * secondBone + 1;
    if (over) {
        uint32_t pair;
        uint16_t idx1 = 3 * firstBone + 1;
        *(uint16_t*)((char*)&pair + 2) = idx2;
        *(uint16_t*)&pair = idx1;
        if (pairsOut->size == (pairsOut->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, pairsOut, 4);
        uint32_t* dst = (uint32_t*)pairsOut->data + (int32_t)pairsOut->size;
        if (dst)
            *dst = pair;
        ++pairsOut->size;
        return;
    }

    if ((!f0[0] || !f0[1] || !f0[2] || !f0[3]) &&
        (!f1[0] || !f1[1] || !f1[2] || !f1[3])) {
        alignas(16) uint16_t tail[8];
        tail[0] = idx2;
        __m128 vec = _mm_add_ps(_mm_mul_ps(kVec4_0p5, _mm_load_ps(widths)), _mm_load_ps(centers));
        __m128 sq = _mm_mul_ps(vec, vec);
        __m128 s1 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
        __m128 zero = _mm_setzero_ps();
        __m128 s2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xB1), s1);
        __m128 lenSq = _mm_shuffle_ps(s2, s2, 0);
        __m128 eqZero = _mm_cmpeq_ss(lenSq, zero);
        __m128 rsqrt = _mm_rsqrt_ss(lenSq);
        __m128 three = _mm_load_ss(&kFloat_3_copy2);
        __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
        __m128 t1 = _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt);
        __m128 t2 = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, t1));
        __m128 invLen = _mm_andnot_ps(eqZero, t2);
        __m128 norm = _mm_mul_ps(vec, _mm_shuffle_ps(invLen, invLen, 0));

        if (normalsOut->size == (normalsOut->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, normalsOut, 0x20);
        Entry32* dst = (Entry32*)normalsOut->data + (int32_t)normalsOut->size;
        if (dst) {
            __m128 extra = _mm_load_ps((const float*)tail);
            dst->v = norm;
            dst->extra = extra;
        }
        ++normalsOut->size;
    }
}

// sub_140c005b0  name: hkaQuantizedAnimationBuilder::align  // src: FO4_PDB (order: between 140c000f0 and 140c005d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 19, here 19)
// sub_140c005b0: align *a1 up to power-of-two boundary a2
void hkaQuantizedAnimationBuilder::align(uint32_t align) {
    SKD_FN(140c005b0);
    uint32_t* val = (uint32_t*)this;
    *val = (*val + align - 1) & ~(align - 1);
}
