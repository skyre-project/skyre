// name: GHeapAllocBitSet2::InitSegment  // src: GUESS (confidence: medium) (marks a whole segment as one free block and puts it into the free bins)
// sub_1411a65c0: Scaleform segment -> free list: mark a whole segment free. Clears the segment's first block-state
// bits (+0x40 bit pairs: pair 0 and the pair of its last block), writes the size in blocks (+0x30 >> shift; the
// shift is the allocator's first qword) as the free block's head and tail tag (u32 +0x18 / u32 at end-4, 0x41 with
// the qword size at +0x20 / end-0x10 for >= 0x41 blocks), links it to the segment (+0x10) and pushes it onto the
// size bins at allocator+0x10 (sub_1411920a0, tail call).
#include "types/Struct_141194860.h"

namespace {
// Struct_1411a65c0_seg_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411a65c0_seg_h {
    unsigned char _pad_0[0x40];
    unsigned char pageBits[0x8];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_1411a65c0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a65c0_blk {
    unsigned char _pad_0[0x10];
    char* seg;                        // 10  src: GUESS (low)
    unsigned int sizeUnits;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long largeSize;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a65c0_blk) == 0x28, "Struct_1411a65c0_blk layout");
}
extern "C" long long GHeapFreeBin_Push(char* bins, char* blk);  // 1411920a0

extern "C" long long sub_1411a65c0(unsigned long long* alloc, Struct_141194860* seg) {
    unsigned char sh = alloc[0];
    unsigned long long last = (seg->unk30 >> sh) - 1;
    seg->allocationBits &= 0xFFFFFFFCu;
    ((unsigned*)((Struct_1411a65c0_seg_h*)seg)->pageBits)[(last >> 4)] &= ~(3u << ((unsigned char)(last + last) & 0x1E));
    sh = alloc[0];
    unsigned long long n = seg->unk30 >> sh;
    Struct_1411a65c0_blk* blk = (Struct_1411a65c0_blk*)seg->blockStart;
    unsigned long long bytes = n << sh;
    if (n >= 0x41) {
        *(unsigned*)((char*)blk + bytes - 4) = 0x41;
        blk->sizeUnits = 0x41;
        *(unsigned long long*)((char*)blk + bytes - 0x10) = n;
        blk->largeSize = n;
    } else {
        *(unsigned*)((char*)blk + bytes - 4) = n;
        blk->sizeUnits = n;
    }
    blk->seg = (char*)seg;
    return GHeapFreeBin_Push((char*)(alloc + 2), (char*)blk);
}
