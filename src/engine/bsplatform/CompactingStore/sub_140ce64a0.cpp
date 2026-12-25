// name: CompactingStore::Store::MergeFrom  // src: FO4_PDB (CompactingStore::Store::MergeFrom, grow rv6 G1)
// MemoryHeap free-list: coalesce a freed block with the free blocks that follow it.
// Block header: [0]=size (bit0 set = in use), [1]=prev, [2]=next in a size-bucket ring list.
// Buckets: this+0x38.. for sizes up to 0x42 granules, overflow bucket at this+0x248.
// Free-list cursor at this+0x250, free-count at this+0x290, heap end at this+0x20, rover at this+0x30.
#include "types/Struct_140ce4c40.h"

namespace {
// Struct_140ce64a0_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce64a0_h {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x218];
    unsigned long long unk250;  // 250
    unsigned char _pad_258[0x38];
    int unk290;  // 290
    unsigned char _pad_294[0x4];
};
static_assert(sizeof(Struct_140ce64a0_h) == 0x298, "Struct_140ce64a0_h layout");
}
typedef unsigned long long u64;
typedef unsigned long long* Blk;

static __forceinline u64* BucketFor(char* h, u64 size) {
    unsigned idx = (unsigned)((size + 7) >> 3) - 1;
    if (idx >= 0x42) return (u64*)(h + 0x248);
    return (u64*)(h + 8 * (idx + 7ULL));
}

static __forceinline void Unlink(char* h, u64* bucket, Blk n) {
    Blk next = (Blk)n[2];
    if (next == n) {
        *bucket = 0;
    } else {
        next[1] = n[1];
        ((Blk)n[1])[2] = n[2];
        if ((Blk)*bucket == n) *bucket = n[2];
        n[2] = 0xDECAFBADULL;
        n[1] = 0xDECAFBADULL;
    }
}

extern "C" u64 sub_140ce64a0(Struct_140ce4c40* h /* src: GUESS (high) */, Blk apFreeBlock /* name src: FO4_PDB */) {
    u64 blockSize = *apFreeBlock;  // src: GUESS (high) (block size from header word 0)
    Blk lastBlk = apFreeBlock;  // src: GUESS (medium) (last block visited while merging)
    Blk nextBlk = (Blk)((char*)apFreeBlock + blockSize);  // src: GUESS (medium) (physically following block)
    if ((u64)nextBlk < (u64)h->allocEnd) {  // stop at heap end
        u64 nextSize = *nextBlk;  // src: GUESS (medium) (size of following block)
        if ((nextSize & 1) == 0) {  // following block is free
            Unlink((char*)h, BucketFor((char*)h, blockSize), apFreeBlock);
            char* overflowBucket = (char*)&h->currentFree;  // src: GUESS (medium) (overflow bucket head)
            if (apFreeBlock == (Blk)h->nextMerge) h->nextMerge = *(u64*)overflowBucket;
            --*(int*)&h->numFreeBlocks;
            do {
                lastBlk = nextBlk;
                Unlink((char*)h, BucketFor((char*)h, nextSize), nextBlk);
                if (nextBlk == (Blk)h->nextMerge) h->nextMerge = *(u64*)overflowBucket;
                --*(int*)&h->numFreeBlocks;
                blockSize += nextSize;
                nextBlk = (Blk)((char*)nextBlk + nextSize);
                if ((u64)nextBlk >= (u64)h->allocEnd) break;
                nextSize = *nextBlk;
            } while ((nextSize & 1) == 0);
            *apFreeBlock = blockSize;
            u64* bucket = BucketFor((char*)h, blockSize);  // src: GUESS (medium) (size bucket for merged block)
            if (*bucket) {
                apFreeBlock[2] = *bucket;
                apFreeBlock[1] = ((u64*)*bucket)[1];
                ((Blk)(((u64*)*bucket)[1]))[2] = (u64)apFreeBlock;
                ((u64*)*bucket)[1] = (u64)apFreeBlock;
            } else {
                apFreeBlock[1] = (u64)apFreeBlock;
                apFreeBlock[2] = (u64)apFreeBlock;
            }
            *bucket = (u64)apFreeBlock;
            ++*(int*)&h->numFreeBlocks;
        }
    }
    if (lastBlk == (Blk)h->lastBlock) h->lastBlock = apFreeBlock;  // move rover to merged block
    return blockSize;  // src: GUESS (low)
}
