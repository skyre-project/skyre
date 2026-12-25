// name: G_QuickSort<GArrayUnsafeLH_POD<unsigned int,136>,GEdgeAA::EdgeIdxLess>  // src: SCALEFORM_SDK (matching code (stage exact, score 1.000))
#include <intrin.h>

namespace {
// Struct_140e98500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e98500_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e98500_a1) == 0x10, "Struct_140e98500_a1 layout");
}

extern "C" long long G_QuickSortSliced_98d50(void* a, long long, long long c, void* d);  // 140e98d50

extern "C" long long sub_140e98500(Struct_140e98500_a1* self /* src: GUESS (medium) */, void* a2) {
    __m128i v4 = _mm_loadu_si128((__m128i*)a2);
    long long unk08 = self->unk08;
    return G_QuickSortSliced_98d50(self, 0, unk08, &v4);
}
