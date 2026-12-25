// sub_14113bef0: null-checks a1, copies the 32-byte block at a2 to a stack temp, and tail-forwards to sub_14113c800(a1, &tmp, 0, 0, a3, a4).
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14113bef0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113bef0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14113bef0_a2) == 0x18, "Struct_14113bef0_a2 layout");
}

extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void* a1, void* a2, long long z1, int z2, void* a3, int a4);  // 14113c800

struct Opaque_14113bef0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14113bef0(void* a1, Struct_14113bef0_a2* a2, Opaque_14113bef0_a3* a3, int a4) {
    if (!a1)
        return 0;
    __m128i hi = *(__m128i*)&a2->unk10;
    __m128i lo = *(__m128i*)a2;
    __m128i v6[2];
    v6[1] = hi;
    v6[0] = lo;
    return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(a1, v6, 0, 0, a3, a4);
}
