// name: GHeapAllocBitSet2::GetAlignShift  // src: SCALEFORM_SDK (called from a matched function 0.941; declared unsigned __int64 GHeapAllocBitSet2::GetAlignShift(GHeapSegment const *,void const *,unsigned __int64)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a63d0: shift (a3 - a2->+0x38) and a4 by *a1, call sub_1411a6410 on a2+0x40, return *a1 + (uint32)result.

namespace {
// Struct_1411a63d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a63d0_a2 {
    unsigned char _pad_0[0x38];
    long long baseAddress;                    // 38  src: GUESS (medium)
    unsigned char bitSet[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a63d0_a2) == 0x48, "Struct_1411a63d0_a2 layout");
}
extern "C" unsigned int GHeapBitSet2_GetAlignShift(void* p, long long d, unsigned long long s);  // 1411a6410

extern "C" long long sub_1411a63d0(long long* self, Struct_1411a63d0_a2* seg, long long ptr, unsigned long long size) {
    long long minAlignShift = *self;
    return minAlignShift + (unsigned int)GHeapBitSet2_GetAlignShift(&seg->bitSet, (ptr - seg->baseAddress) >> minAlignShift, size >> minAlignShift);
}
