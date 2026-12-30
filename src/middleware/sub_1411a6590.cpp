// name: GHeapAllocBitSet2::GetUsableSize  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared unsigned __int64 GHeapAllocBitSet2::GetUsableSize(GHeapSegment const *,void const *)const)
// sub_1411a6590: ((a3 - a2->+0x38) >> *a1) fed to sub_1411a64a0(a2+0x40, .) then << *a1

namespace {
// Struct_1411a6590_seg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a6590_seg {
    unsigned char _pad_0[0x38];
    long long baseAddress;                    // 38  src: GUESS (medium)
    unsigned char bitSet[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a6590_seg) == 0x48, "Struct_1411a6590_seg layout");
}
extern "C" long long GHeapBitSet2_GetBlockSize(void* p, long long v);  // 1411a64a0

extern "C" long long sub_1411a6590(long long* allocator /* src: GUESS (low) */, Struct_1411a6590_seg* seg /* name src: FO4_PDB */, long long ptr /* name src: FO4_PDB */) {
    long long sh = *allocator;
    return GHeapBitSet2_GetBlockSize(&seg->bitSet, (ptr - seg->baseAddress) >> sh) << sh;
}
