// name: GHeapAllocEngine::Realloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.828, 3 matched callees agree; declared void * GHeapAllocEngine::Realloc(GHeapSegment *,void *,unsigned __int64))
// Changes the size of a block, in its place if possible. Returns null if there is no memory; then the old block stays.
#include "gfx_heap_engine.h"
#include "global_names.h"

extern "C" const unsigned DAT_141ab79e0[gheap::kTinyBinSize];  // 0, 1, 3, 3, 7, 7, 7, 7
extern "C" void* GHeapAllocBitSet2_ReallocInPlace(gheap::BitSetAllocator* self, gheap::Segment* segment, void* memory, size_t newSize, size_t* oldSize);  // 1411a6a60: ReallocInPlace
extern "C" size_t GHeapAllocBitSet2_GetAlignShift(gheap::BitSetAllocator* self, gheap::Segment* segment, void* memory, size_t size);  // 1411a63d0: GetAlignShift
extern "C" void* GHeapAllocEngine_reallocSysDirect(gheap::AllocEngine* self, gheap::Segment* segment, void* memory, size_t newSize);  // 1411955e0: reallocSysDirect
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy

namespace {
__forceinline void* Move(gheap::AllocEngine* self, gheap::Segment* segment, void* memory, size_t oldSize, size_t newSize, size_t alignShift) {
    void* newMemory = GHeapAllocEngine_Alloc_93770(self, newSize, 1ull << (alignShift & 63));
    if (newMemory) {
        crt_memcpy(newMemory, memory, gheap::Min(newSize, oldSize));
        GHeapAllocEngine_Free(self, segment, memory);
    }
    return newMemory;
}
}

extern "C" void* sub_1411940b0(gheap::AllocEngine* self, gheap::Segment* segment, void* memory, size_t newSize) {
    newSize = (gheap::Max(newSize, gheap::kMinSize) + self->minAlignMask) & ~self->minAlignMask;
    if (segment->type < gheap::kTinyBinSize) {
        const size_t oldSize = self->TinySize(segment->type);
        if (newSize <= oldSize)
            return memory;
        // The table has sizes, not shifts, so the new block is aligned more than necessary.
        return Move(self, segment, memory, oldSize, newSize, kGHeapTinyAlignSizeIndex[segment->type] + self->minAlignShift);
    }
    if (segment->type == gheap::kSegmentBitSet) {
        size_t oldSize = 0;
        if (void* sameMemory = GHeapAllocBitSet2_ReallocInPlace(&self->allocator, segment, memory, newSize, &oldSize))
            return sameMemory;
        return Move(self, segment, memory, oldSize, newSize, GHeapAllocBitSet2_GetAlignShift(&self->allocator, segment, memory, oldSize));
    }
    return GHeapAllocEngine_reallocSysDirect(self, segment, memory, newSize);
}
