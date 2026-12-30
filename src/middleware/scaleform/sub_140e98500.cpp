// name: G_QuickSort<GArrayUnsafeLH_POD<unsigned int,136>,GEdgeAA::EdgeIdxLess>  // src: SCALEFORM_SDK (matching code (stage exact, score 1.000))
#include <intrin.h>

namespace {
// Struct_140e98500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e98500_a1 {
    unsigned char _pad_0[0x8];
    long long itemCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e98500_a1) == 0x10, "Struct_140e98500_a1 layout");
}

extern "C" long long G_QuickSortSliced_98d50(void* a, long long, long long c, void* d);  // 140e98d50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e98500(Struct_140e98500_a1* self /* src: GUESS (medium) */, void* pivotKey /* src: GUESS (medium) */) {
    __m128i pivotCopy = _mm_loadu_si128((__m128i*)pivotKey);
    long long unk08 = self->itemCount;
    return G_QuickSortSliced_98d50(self, 0, unk08, &pivotCopy);
}
