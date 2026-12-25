// gfx_heap_engine.h -- the engine of a heap of Scaleform GFx: tiny blocks in lists, others by bit sets, large ones from the system directly.
// Type and field names: src: SCALEFORM_SDK (declarations of GHeapAllocEngine.h); offsets from the code. On top of gfx_heap_bins.h.
#pragma once
#include "gfx_heap_bins.h"

namespace gheap {

struct TinyBlock;
struct TinyLinks {
    TinyBlock* previous;  // 00
    TinyBlock* next;      // 08
};
struct TinyBlock : TinyLinks {  // a free one
    Segment* segment;           // 10
};

struct TinyList : TinyLinks {  // GList
    __forceinline void Clear() { previous = next = (TinyBlock*)this; }
    __forceinline bool IsEmpty() const { return next == (const TinyBlock*)this; }
    __forceinline void PushFront(TinyBlock* block) {
        block->next = next;
        block->previous = (TinyBlock*)this;
        next->previous = block;
        next = block;
    }
    __forceinline void PushBack(TinyBlock* block) {
        block->previous = previous;
        block->next = (TinyBlock*)this;
        previous->next = block;
        previous = block;
    }
};

struct AllocEngine {                     // GHeapAllocEngine
    MemoryHeap* heap;                    // 000
    SysAllocPaged* sysAlloc;             // 008
    Bookkeeper* bookkeeper;              // 010
    size_t minAlignShift;                // 018
    size_t minAlignMask;                 // 020
    BitSetAllocator allocator;           // 028
    SegmentList segments;                // 658
    TinyList tinyBlocks[kTinyBinSize];   // 668  by size: 1 to 8 times the smallest alignment
    bool allowsTinyBlocks;               // 6E8
    bool allowsDynaSize;                 // 6E9
    bool isValid;                        // 6EA
    bool hasRealloc;                     // 6EB
    unsigned pad6EC;                     // 6EC
    size_t sysGranularity;               // 6F0
    size_t granularity;                  // 6F8
    size_t reserve;                      // 700
    size_t threshold;                    // 708  from this size on, a block comes from the system directly
    size_t sysDirectThreshold;           // 710
    size_t footprint;                    // 718
    size_t tinyFreeSpace;                // 720
    size_t sysDirectSpace;               // 728
    Segment* cachedBitSetSegment;        // 730  an empty one that is kept
    Segment* cachedTinySegment;          // 738
    size_t limit;                        // 740
    LimitHandler* limitHandler;          // 748

    __forceinline size_t TinySize(size_t index) const { return (unsigned)((unsigned)(index + 1) << minAlignShift); }
};
static_assert(offsetof(AllocEngine, segments) == 0x658 && offsetof(AllocEngine, allowsTinyBlocks) == 0x6E8 &&
              offsetof(AllocEngine, sysGranularity) == 0x6F0 && sizeof(AllocEngine) == 0x750, "GHeapAllocEngine layout");

}  // namespace gheap

// The functions of GHeapAllocEngine. `canRetry' is set to true if the limit handler of the heap has made room.
extern "C" void* GHeapAllocEngine_Alloc_939c0(gheap::AllocEngine* self, size_t size);  // 1411939c0: Alloc
extern "C" void* GHeapAllocEngine_Alloc_93770(gheap::AllocEngine* self, size_t size, size_t alignSize);  // 141193770: Alloc
extern "C" void GHeapAllocEngine_Free(gheap::AllocEngine* self, gheap::Segment* segment, void* memory);  // 141193bd0: Free
extern "C" void* GHeapAllocEngine_Realloc_940b0(gheap::AllocEngine* self, gheap::Segment* segment, void* memory, size_t newSize);  // 1411940b0: Realloc
extern "C" gheap::Segment* GHeapAllocEngine_allocSegment(gheap::AllocEngine* self, unsigned type, size_t dataSize, size_t alignSize, size_t bookkeepingSize,
                                         bool* canRetry);                                                                     // allocSegment
extern "C" gheap::Segment* GHeapAllocEngine_allocSegmentBitSet_94a80(gheap::AllocEngine* self, size_t size, size_t alignSize, size_t granularity, bool* canRetry);  // 141194a80: allocSegmentBitSet
extern "C" size_t GHeapAllocEngine_calcDynaSize(const gheap::AllocEngine* self);  // 141195170: the granularity that fits the heap's size
extern "C" gheap::TinyBlock* GHeapAllocEngine_allocSegmentTiny(gheap::AllocEngine* self, unsigned index);  // 141194f20: allocSegmentTiny
extern "C" void* GHeapAllocEngine_allocSysDirect(gheap::AllocEngine* self, size_t size, size_t alignSize);  // 141195030: allocSysDirect
extern "C" void* GHeapAllocBitSet2_Alloc_a5db0(gheap::BitSetAllocator* self, size_t size, size_t alignSize, gheap::Segment** segment);  // 1411a5db0: GHeapAllocBitSet2::Alloc

namespace gheap {

__forceinline void* AllocBitSet(AllocEngine* self, size_t size, size_t alignSize) {
    bool canRetry = false;
    Segment* segment;
    for (;;) {
        if (void* memory = GHeapAllocBitSet2_Alloc_a5db0(&self->allocator, size, alignSize, &segment)) {
            ++segment->useCount;
            return memory;
        }
        if (!GHeapAllocEngine_allocSegmentBitSet_94a80(self, size, alignSize, GHeapAllocEngine_calcDynaSize(self), &canRetry)) {
            if (!canRetry)
                return nullptr;
            GHeapAllocEngine_allocSegmentBitSet_94a80(self, size, alignSize, self->granularity, &canRetry);  // maybe a smaller segment is possible
        }
        if (!canRetry)
            return nullptr;
    }
}

// Takes a free tiny block; null if there is none and no new segment can be had.
__forceinline void* AllocTiny(AllocEngine* self, unsigned index) {
    TinyBlock* block = self->tinyBlocks[index].next;
    if (self->tinyBlocks[index].IsEmpty()) {
        block = GHeapAllocEngine_allocSegmentTiny(self, index);
        if (!block)
            return nullptr;
    }
    block->previous->next = block->next;
    block->next->previous = block->previous;
    ++block->segment->useCount;
    self->tinyFreeSpace -= self->TinySize(index);
    return block;
}

}  // namespace gheap
