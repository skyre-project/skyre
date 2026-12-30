// name: GHeapBitSet1_FreeAndPush  // src: GUESS (confidence: medium) (Clears boundary bits in a block bitmap, writes block header fields, then dispatches to a callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears boundary bits in a block bitmap, writes block header fields, then dispatches to a callee.
#include "types/Struct_1411a5ba0.h"
#include <windows.h>

namespace {
// Struct_1411a5ba0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a5ba0_a2 {
    unsigned char _pad_0[0x40];
    unsigned char blockBits[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a5ba0_a2) == 0x48, "Struct_1411a5ba0_a2 layout");
}

namespace {
// Struct_1411a5ba0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a5ba0_base {
    unsigned char _pad_0[0x10];
    char* segment;                        // 10  src: GUESS (medium)
    unsigned int blockCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long largeBlockCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a5ba0_base) == 0x28, "Struct_1411a5ba0_base layout");
}

extern "C" long long GHeapFreeBin_Merge(void* self, void* blk, long long shift, bool l, bool r);  // 1411916c0
extern "C" long long GHeapFreeBin_Push(void* self, void* blk);  // 1411920a0

extern "C" long long sub_1411a5ba0(long long* allocator /* src: GUESS (low) */, Struct_1411a5ba0* object /* src: GUESS (low) */, unsigned long long node /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (low) */) {
    unsigned long long segmentEnd = object->unk38 + object->unk30;
    unsigned long long blockIndex = (long long)(node - object->unk38) >> *allocator;
    unsigned long long unk20 = size >> *allocator;
    unsigned long long blockEnd = node + size;
    unsigned* bm = (unsigned*)((Struct_1411a5ba0_a2*)object)->blockBits;
    bm[blockIndex >> 5] &= ~(1u << (blockIndex & 0x1f));
    unsigned long long endIndex = unk20 + blockIndex;
    bm[(endIndex - 1) >> 5] &= ~(1u << ((endIndex - 1) & 0x1f));
    bool left = false;
    if (blockIndex) {
        if (!((bm[(blockIndex - 1) >> 5] >> ((blockIndex - 1) & 0x1f)) & 1))
            left = true;
    }
    bool right = false;
    if (blockEnd < segmentEnd) {
        if (!((bm[endIndex >> 5] >> (endIndex & 0x1f)) & 1))
            right = true;
    }
    unsigned long long nextSize = unk20 << *allocator;
    Struct_1411a5ba0_base* base = (Struct_1411a5ba0_base*)node;
    if (unk20 >= 0x41) {
        *(unsigned*)((char*)base + nextSize - 4) = 0x41;
        base->blockCount = 0x41;
        *(unsigned long long*)((char*)base + nextSize - 0x10) = unk20;
        base->largeBlockCount = unk20;
    } else {
        *(unsigned*)((char*)base + nextSize - 4) = unk20;
        base->blockCount = unk20;
    }
    base->segment = (char*)object;
    if (left | right)
        return GHeapFreeBin_Merge(allocator + 2, (void*)node, *allocator, left, right);
    return GHeapFreeBin_Push(allocator + 2, (void*)node);
}
