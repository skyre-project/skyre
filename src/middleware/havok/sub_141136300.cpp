// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,u32>::pushBack  // src: GUESS (confidence: medium) (takes a node from the free list and copies a 0x20-byte node into it; 32-bit indices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141136300: pop an index from a1's index stack and copy 32-byte record a4 into a1's slot array; grows via sub_141137e90 when empty.
#include <intrin.h>

namespace {
// Struct_141136300_nodeOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141136300_nodeOffset {
    unsigned char _pad_0[0x10];
    unsigned char maxCorner[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141136300_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136300_a1 {
    long long nodes;                    // 00  src: GUESS (medium)
    int nodeCount;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* freeIndices;                        // 10  src: GUESS (medium)
    int freeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141136300_a1) == 0x20, "Struct_141136300_a1 layout");
}

extern "C" void hkAabbTreeNodeManager_reserve_37e90(void* self, unsigned int size, __int64 rootNode, __int64 rootIndex);  // 141137e90

extern "C" __int64 sub_141136300(Struct_141136300_a1* self /* src: GUESS (medium) */, __int64 rootNode /* src: GUESS (medium) */, __int64 rootIndex /* src: GUESS (medium) */, __m128i* nodeSource /* src: GUESS (medium) */) {
    if (!self->freeCount)
        hkAabbTreeNodeManager_reserve_37e90(self, self->nodeCount + 0x80, rootNode, rootIndex);
    __int64 result = *(int*)((char*)self->freeIndices + 4LL * (self->freeCount)-- - 4);
    __int64 unk00 = self->nodes;
    __int64 nodeOffset = 0x20 * result;
    __m128i x0 = _mm_loadu_si128(nodeSource);
    _mm_storeu_si128((__m128i*)(nodeOffset + unk00), x0);
    __m128i x1 = _mm_loadu_si128(nodeSource + 1);
    _mm_storeu_si128((__m128i*)&((Struct_141136300_nodeOffset*)((char*)nodeOffset + unk00))->maxCorner[0], x1);
    return result;
}
