// sub_14113bef0: null-checks a1, copies the 32-byte block at a2 to a stack temp, and tail-forwards to sub_14113c800(a1, &tmp, 0, 0, a3, a4).
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14113bef0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113bef0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char boxMax[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113bef0_a2) == 0x18, "Struct_14113bef0_a2 layout");
}

extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void* self, void* queryAabb, long long z1, int z2, void* outputCursor, int maxResults);  // 14113c800

struct Opaque_14113bef0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14113bef0(void* tree /* src: GUESS (medium) */, Struct_14113bef0_a2* boxIn /* src: GUESS (medium) */, Opaque_14113bef0_a3* outputCursor /* src: GUESS (medium) */, int maxResults /* src: GUESS (medium) */) {
    if (!tree)
        return 0;
    __m128i hi = *(__m128i*)&boxIn->boxMax;
    __m128i lo = *(__m128i*)boxIn;
    __m128i queryAabb[2];
    queryAabb[1] = hi;
    queryAabb[0] = lo;
    return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(tree, queryAabb, 0, 0, outputCursor, maxResults);
}
