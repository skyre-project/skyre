// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::pushBack  // src: GUESS (confidence: medium) (takes a node from the free list and copies a 0x20-byte node into it; 16-bit indices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141136290: if count==0 refill via sub_141137d80; pop u16 index from stack and copy 32-byte record from a4 into array at a1[0].
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>

namespace {
// Struct_141136290_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141136290_base {
    unsigned char _pad_0[0x10];
    unsigned char maxCorner[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141136290_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141136290_a1 {
    unsigned char _pad_0[0x8];
    unsigned short nodeCount;  // 08  src: GUESS (low)
    unsigned char _pad_A[0xE];
    int freeCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141136290_a1) == 0x1C, "Struct_141136290_a1 layout");
}

namespace {
// Struct_141136290_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141136290_a4 {
    unsigned char _pad_0[0x10];
    float maxCorner;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141136290_a4) == 0x14, "Struct_141136290_a4 layout");
}

extern "C" void hkAabbTreeNodeManager_reserve_37d80(void* a1, unsigned short reqSize, __int64 slotOut, __int64 idxIn);  // 141137d80

extern "C" unsigned __int64 sub_141136290(Struct_141136290_a1* self /* src: GUESS (medium) */, __int64 rootNode /* src: GUESS (low) */, __int64 rootIndex /* src: GUESS (low) */, Struct_141136290_a4* node /* src: GUESS (low) */) {
    if (!self->freeCount)
        hkAabbTreeNodeManager_reserve_37d80(self, self->nodeCount + 0x80, rootNode, rootIndex);
    unsigned short r = ((unsigned short*)((__int64*)self)[2])[(self->freeCount)-- - 1];
    unsigned __int64 nodeOffset = (unsigned __int64)r << 5;
    char* base = (char*)((__int64*)self)[0];
    _mm_storeu_ps((float*)(base + nodeOffset), _mm_loadu_ps((float*)node));
    _mm_storeu_ps((float*)&((Struct_141136290_base*)((char*)base + nodeOffset))->maxCorner[0], _mm_loadu_ps(&node->maxCorner));
    return r;
}
