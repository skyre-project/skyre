// name: GHeapAllocEngine::Free  // src: GUESS (confidence: high) (frees a block by the type of its segment and gives back or keeps a segment that is empty)
// Frees a block. Segments without blocks go back to the system, but one with a bit set is kept for the next time.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" void sub_1411a6da0(gheap::BitSetAllocator* self, gheap::Segment* segment);  // ReleaseSegment
extern "C" void GHeapAllocBitSet2_Free(gheap::BitSetAllocator* self, gheap::Segment* segment, void* memory);  // 1411a6260: GHeapAllocBitSet2::Free
extern "C" void GHeapAllocEngine_freeSegment(gheap::AllocEngine* self, gheap::Segment* segment);  // 1411952e0: freeSegment
extern "C" void GHeapAllocEngine_freeSegmentTiny(gheap::AllocEngine* self, gheap::Segment* segment);  // 141195520: freeSegmentTiny

namespace {
__forceinline void FreeSegmentBitSet(gheap::AllocEngine* self, gheap::Segment* segment) {
    constexpr size_t kMaxCachedSegments = 4;  // a segment to keep may be this many times as large as usual
    const gheap::Lock lock(&Scaleform_HeapPT_GlobalRoot->lock);
    gheap::Segment* cached = self->cachedBitSetSegment;
    if (cached && cached != segment && cached->useCount == 0) {
        sub_1411a6da0(&self->allocator, cached);
        GHeapAllocEngine_freeSegment(self, self->cachedBitSetSegment);
    }
    self->cachedBitSetSegment = nullptr;

    const size_t usedSpace = self->footprint - (self->allocator.freeBin.freeUnits << self->allocator.minAlignShift);
    if (usedSpace != self->tinyFreeSpace && segment->dataSize <= self->granularity * kMaxCachedSegments) {
        self->cachedBitSetSegment = segment;
    } else if (self->footprint >= self->reserve + segment->dataSize) {
        sub_1411a6da0(&self->allocator, segment);
        GHeapAllocEngine_freeSegment(self, segment);
    }
}

__forceinline void FreeTiny(gheap::AllocEngine* self, gheap::Segment* segment, gheap::TinyBlock* block) {
    block->segment = segment;
    self->tinyBlocks[segment->type].PushFront(block);
    self->tinyFreeSpace += self->TinySize(segment->type);
    if (--segment->useCount == 0)
        GHeapAllocEngine_freeSegmentTiny(self, segment);
}
}

extern "C" void sub_141193bd0(gheap::AllocEngine* self, gheap::Segment* segment, void* memory) {
    if (segment->type < gheap::kTinyBinSize) {
        FreeTiny(self, segment, (gheap::TinyBlock*)memory);
    } else if (segment->type == gheap::kSegmentBitSet) {
        GHeapAllocBitSet2_Free(&self->allocator, segment, memory);
        if (--segment->useCount == 0)
            FreeSegmentBitSet(self, segment);
    } else {
        self->sysDirectSpace -= segment->dataSize;
        const gheap::Lock lock(&Scaleform_HeapPT_GlobalRoot->lock);
        GHeapAllocEngine_freeSegment(self, segment);
    }
}
