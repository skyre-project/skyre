// gfx_heap_bins.h -- the free blocks of a heap of Scaleform GFx, sorted by size: lists for up to 128 units, trees for larger ones.
// Type and field names: src: SCALEFORM_SDK (declarations of GHeapFreeBin.h); offsets from the code. On top of gfx_heap.h.
#pragma once
#include "gfx_heap.h"

namespace gheap {

constexpr size_t kListSizes = 64;       // the sizes in one ListBin
constexpr unsigned kLargeCode = 65;     // from this many units on, a free block has its size in a word of its own

// A free block. Its size is at both of its ends, so that the neighbours find it.
struct FreeBlock {                 // GHeapTNode
    FreeBlock* previous;           // 00  the blocks of one size form a ring
    FreeBlock* next;               // 08
    Segment* segment;              // 10
    unsigned sizeCode;             // 18  the size in units, or kLargeCode
    unsigned pad1C;                // 1C
    size_t largeSize;              // 20
    FreeBlock* parent;             // 28  only in a tree: from here on
    FreeBlock* children[2];        // 30

    struct Tail {
        size_t largeSize;          // 00
        unsigned pad08;            // 08
        unsigned sizeCode;         // 0C

        __forceinline size_t Units() const { return sizeCode < kLargeCode ? sizeCode : largeSize; }
    };

    __forceinline size_t Units() const { return sizeCode < kLargeCode ? sizeCode : largeSize; }

    __forceinline void SetUnits(size_t units, size_t shift) {
        Tail* tail = (Tail*)((char*)this + (units << shift)) - 1;
        if (units < kLargeCode) {
            tail->sizeCode = (unsigned)units;
            sizeCode = (unsigned)units;
        } else {
            tail->sizeCode = kLargeCode;
            sizeCode = kLargeCode;
            tail->largeSize = units;
            largeSize = units;
        }
    }

    __forceinline FreeBlock* PreviousNeighbour(size_t shift) {
        return (FreeBlock*)((char*)this - (((Tail*)this - 1)->Units() << shift));
    }
    __forceinline FreeBlock* NextNeighbour(size_t shift) { return (FreeBlock*)((char*)this + (Units() << shift)); }
};
static_assert(sizeof(FreeBlock) == 0x40 && sizeof(FreeBlock::Tail) == 0x10, "GHeapTNode layout");

__forceinline void Unlink(FreeBlock* block) {
    block->previous->next = block->next;
    block->next->previous = block->previous;
}

// The first block of the ring in which `size' bytes fit with the given alignment, or null. What is left in front of them must be large
// enough for a block of its own.
__forceinline FreeBlock* FindAligned(FreeBlock* root, size_t size, size_t shift, size_t alignMask) {
    if (!root)
        return nullptr;
    FreeBlock* block = root;
    do {
        size_t start = ((size_t)block + alignMask) & ~alignMask;
        size_t gap = start - (size_t)block;
        while (gap != 0 && gap < kMinSize) {
            start += alignMask + 1;
            gap += alignMask + 1;
        }
        if (start + size <= (size_t)block + (block->Units() << shift))
            return block;
        block = block->next;
    } while (block != root);
    return nullptr;
}

struct ListBin {                    // GHeapListBin
    size_t mask;                    // 000  which lists have blocks
    FreeBlock* roots[kListSizes];   // 008

    __forceinline void Push(size_t index, FreeBlock* block) {
        if (FreeBlock* root = roots[index]) {
            block->previous = root;
            block->next = root->next;
            root->next->previous = block;
            root->next = block;
        } else {
            block->next = block;
            block->previous = block;
        }
        roots[index] = block;
        mask |= 1ull << index;
    }

    __forceinline void Pull(size_t index, FreeBlock* block) {
        if (block == roots[index]) {
            if (block == block->next) {
                roots[index] = nullptr;
                mask &= ~(1ull << index);
                return;
            }
            roots[index] = block->next;
        }
        Unlink(block);
    }

    // Takes a block of the smallest size from `index' on.
    __forceinline FreeBlock* PullBest(size_t index) {
        const size_t larger = mask >> index;
        if (!larger)
            return nullptr;
        index += LowerBit(larger);
        FreeBlock* block = roots[index];
        Pull(index, block);
        return block;
    }
};
static_assert(sizeof(ListBin) == 0x208, "GHeapListBin layout");

struct TreeBin {                    // GHeapTreeBin
    size_t mask;                    // 000  which trees have blocks
    FreeBlock* roots[kListSizes];   // 008
};

struct FreeBin {         // GHeapFreeBin
    ListBin lists1;      // 000  1 to 64 units
    ListBin lists2;      // 208  65 to 128 units
    TreeBin trees;       // 410
    size_t freeUnits;    // 618
};
static_assert(offsetof(FreeBin, trees) == 0x410 && sizeof(FreeBin) == 0x620, "GHeapFreeBin layout");

struct BitSetAllocator {   // GHeapAllocBitSet1 and 2
    size_t minAlignShift;  // 00  the binary logarithm of the size of a unit
    size_t minAlignMask;   // 08
    FreeBin freeBin;       // 10
};
static_assert(sizeof(BitSetAllocator) == 0x630, "GHeapAllocBitSet2 layout");

struct MemVisitor {  // GHeapMemVisitor
    enum Category {
        kSysAlloc = 0,
        kSysAllocFree,
        kStarter,
        kStarterFree,
        kBookkeeper,
        kBookkeeperFree,
        kSystemDirect,
        kAllocBitSet,
        kAllocBitSetFree,
        kAllocTiny,
        kAllocTinyFree,
    };
    virtual void Destroy(unsigned flags);
    virtual void Visit(const Segment* segment, const void* address, size_t size, int category);  // slot 08
};

}  // namespace gheap

extern "C" gheap::FreeBlock* GHeapTreeBin_FindBest(const gheap::TreeBin* self, size_t units);  // 1411911c0: GHeapTreeBin::FindBest
extern "C" void GHeapTreeBin_Pull(gheap::TreeBin* self, gheap::FreeBlock* block);  // 141191fc0: GHeapTreeBin::PullNode
extern "C" void GHeapTreeBin_Push(gheap::TreeBin* self, gheap::FreeBlock* block);  // 141192170: GHeapTreeBin::PushNode
extern "C" void GHeapFreeBin_unlinkFree(gheap::FreeBin* self, gheap::FreeBlock* block);  // 141191880: GHeapFreeBin::Pull
extern "C" void GHeapFreeBin_Push(gheap::FreeBin* self, gheap::FreeBlock* block);  // 1411920a0: GHeapFreeBin::Push
