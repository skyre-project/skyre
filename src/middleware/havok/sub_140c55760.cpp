// name: hkSolver_PoweredChain_ForwardSweep  // src: GUESS (confidence: medium) (goes over the 0x3C0-byte blocks of a powered chain and calls sub_140cb9b40 for each)
// sub_140c55760: forward sweep across 0x3c0-byte blocks calling sub_140cb9b40
#include <stdint.h>
#include <intrin.h>

namespace {
struct Pair128 {
    __m128 lo;
    __m128 hi;
};

struct ChainCtx {
    uint64_t u00;                       // +0x00
    int32_t count;                      // +0x08
    uint32_t pad0c;                     // +0x0C
    char pad10[0x28];                   // +0x10
    char* p38;                          // +0x38
    char pad40[0x10];                   // +0x40
    char* p50;                          // +0x50
};
}  // namespace

extern "C" void hkMatrix6_multiplyVector(Pair128* dst, void* mat, const Pair128* src);  // 140cb9b40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c55760(ChainCtx* chain /* src: GUESS (medium) */, Pair128* outVecs /* src: GUESS (medium) */) {
    Pair128* outBase = outVecs + 1;
    int i = 0;
    outVecs->lo = _mm_setzero_ps();
    outVecs->hi = _mm_setzero_ps();
    if (chain->count > 0) {
        int64_t off50 = 0;
        do {
            char* refBase = chain->p50;
            int64_t off38 = (int64_t)i * 0x3C0;
            Pair128 tmp;
            hkMatrix6_multiplyVector(&tmp, chain->p38 + off38, &outBase[i - 1]);
            char* mat2 = chain->p38 + 0xC0 + off38;
            const Pair128* ref = (const Pair128*)(refBase + off50);
            tmp.lo = _mm_sub_ps(ref->lo, tmp.lo);
            tmp.hi = _mm_sub_ps(ref->hi, tmp.hi);
            hkMatrix6_multiplyVector(&outBase[i], mat2, &tmp);
            ++i;
            off50 += 0x20;
        } while (i < chain->count);
    }
}
