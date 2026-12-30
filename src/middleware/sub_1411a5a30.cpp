// name: GHeapBitSet1_SplitAndAlloc  // src: GUESS (confidence: medium) (allocate/split a bit-run block in a bitmap pool, update its bit ranges, return block ptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a5a30: allocate/split a bit-run block in a bitmap pool, update its bit ranges, return block ptr.
#include "types/Struct_141194860.h"

namespace {
// Struct_1411a5a30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a5a30_a1 {
    unsigned char _pad_0[0x10];
    unsigned char bins[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a5a30_a1) == 0x18, "Struct_1411a5a30_a1 layout");
}

namespace {
// Struct_1411a5a30_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a5a30_v14 {
    unsigned char _pad_0[0x10];
    char* segment;                        // 10  src: GUESS (medium)
    unsigned int blockCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long largeBlockCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a5a30_v14) == 0x28, "Struct_1411a5a30_v14 layout");
}

namespace {
// Struct_1411a5a30_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a5a30_v9 {
    unsigned char _pad_0[0x10];
    char* segment;                        // 10  src: GUESS (medium)
    unsigned int blockCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long largeBlockCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a5a30_v9) == 0x28, "Struct_1411a5a30_v9 layout");
}
extern "C" void* GHeapFreeBin_PullBest_91ad0(void* p, unsigned long long off);  // 141191ad0
extern "C" void GHeapFreeBin_Push(void* p, void* q);  // 1411920a0

extern "C" void* sub_1411a5a30(Struct_1411a5a30_a1* freeBins /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (low) */, void** out /* src: GUESS (medium) */) {
    unsigned long long minAlignShift = ((long long*)freeBins)[0];
    char* unk10 = (char*)&freeBins->bins;
    unsigned long long blocks = size >> minAlignShift;
    unsigned long long sum = size;
    Struct_1411a5a30_v9* result = (Struct_1411a5a30_v9*)GHeapFreeBin_PullBest_91ad0(unk10, blocks);
    if (!result)
        return result;
    unsigned long long unk18 = result->blockCount;
    Struct_141194860* object = (Struct_141194860*)result->segment;
    if (unk18 >= 0x41)
        unk18 = result->largeBlockCount;
    unsigned long long unk20 = unk18 - blocks;
    unsigned long long restBytes = unk20 << minAlignShift;
    if (restBytes < 0x20) {
        sum += restBytes;
    } else {
        Struct_1411a5a30_v14* node = (Struct_1411a5a30_v14*)((char*)result + sum);
        if (unk20 >= 0x41) {
            *(unsigned int*)((char*)node + restBytes - 4) = 0x41;
            node->blockCount = 0x41;
            *(unsigned long long*)((char*)node + restBytes - 0x10) = unk20;
            node->largeBlockCount = unk20;
        } else {
            *(unsigned int*)((char*)node + restBytes - 4) = unk20;
            node->blockCount = unk20;
        }
        node->segment = (char*)object;
        GHeapFreeBin_Push(unk10, node);
        unsigned long long blockIndex = ((unsigned long long)((char*)result + sum - (char*)object->blockStart)) >> minAlignShift;
        *(unsigned int*)((char*)&object->allocationBits + 4 * (blockIndex >> 5)) &= ~(1u << (unsigned int)(blockIndex & 0x1f));
        unsigned long long w = blockIndex - 1 + unk20;
        *(unsigned int*)((char*)&object->allocationBits + 4 * (w >> 5)) &= ~(1u << (unsigned int)(w & 0x1f));
    }
    long long signedIndex = ((long long)result - (long long)object->blockStart) >> minAlignShift;
    unsigned long long u16 = signedIndex;
    *(unsigned int*)((char*)&object->allocationBits + 4 * (u16 >> 5)) |= 1u << (unsigned int)(u16 & 0x1f);
    unsigned long long s = (sum >> minAlignShift) + u16 - 1;
    *(unsigned int*)((char*)&object->allocationBits + 4 * (s >> 5)) |= 1u << (unsigned int)(s & 0x1f);
    *out = object;
    return result;
}
