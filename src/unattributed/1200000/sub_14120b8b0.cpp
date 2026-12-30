// name: CombatNavmeshSearch::WalkStraightAcross_WithOptions  // src: GUESS (confidence: low) (unpacks three option bytes and packs two arguments for CombatNavmeshSearch::WalkStraightAcross (sub_14120c9e0))
// sub_14120b8b0: copies 3 bytes from a1+4..6 to stack, packs a2/a3 into a local array, forwards to sub_14120c9e0.
#include "types/BSNavmesh.h"

namespace {
// Struct_14120b8b0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120b8b0_src {
    unsigned char _pad_0[0x4];
    unsigned char flagFirst;                // 04  src: GUESS (low)
    unsigned char flagSecond;                // 05  src: GUESS (low)
    unsigned char flagThird;                // 06  src: GUESS (low)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14120b8b0_src) == 0x8, "Struct_14120b8b0_src layout");
}
extern "C" long long CombatNavmeshSearch_WalkStraightAcrossNavmesh(void* a, void* b, void* c, long long d);  // 14120c9e0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_14120b8b0(Struct_14120b8b0_src* src /* src: GUESS (medium) */, long long lo /* src: GUESS (low) */, long long hi /* src: GUESS (low) */, BSNavmesh* ctx /* src: GUESS (low) */) {
    unsigned char scratch;  // src: GUESS (low) (out-slot passed to callee, never read here)
    // splitlocal_fix: retail stack record rsp+0x48..0x4b {v8 +0x0, v9 +0x1, v10 +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x10];
    using slf_v8_t0 = unsigned char;
    slf_v8_t0& flagFirst = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);  // src: GUESS (low) (copy of src[4])
    static_assert(sizeof(slf_v8_t0) <= 0x1, "splitlocal_fix: flagFirst overruns its retail slot");
    using slf_v8_t1 = unsigned char;
    slf_v8_t1& flagSecond = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x1);  // src: GUESS (low) (copy of src[5])
    static_assert(sizeof(slf_v8_t1) <= 0x1, "splitlocal_fix: flagSecond overruns its retail slot");
    using slf_v8_t2 = unsigned char;
    slf_v8_t2& flagThird = *reinterpret_cast<slf_v8_t2*>(slf_v8 + 0x8 + 0x2);  // src: GUESS (low) (copy of src[6])
    static_assert(sizeof(slf_v8_t2) <= 0x1, "splitlocal_fix: flagThird overruns its retail slot");
    long long packed[2];  // src: GUESS (medium) (argument pair built from lo/hi)
    flagFirst = src->flagFirst;
    flagSecond = src->flagSecond;
    flagThird = src->flagThird;
    packed[0] = lo;
    packed[1] = hi;
    return CombatNavmeshSearch_WalkStraightAcrossNavmesh(packed, &scratch, &flagFirst, (long long)ctx);
}
