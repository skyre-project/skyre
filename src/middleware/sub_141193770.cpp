// name: GHeapAllocEngine::Alloc_141193770  // src: GUESS (confidence: high) (the function with an alignment: tiny block, bit set or system directly, by size)
// Gives a block with the given alignment.
#include "gfx_heap_engine.h"
#include "global_names.h"

extern "C" const unsigned DAT_141ab79e0[gheap::kTinyBinSize];  // which tiny size to take so that the alignment is right: 0, 1, 3, 3, 7, 7, 7, 7

extern "C" void* sub_141193770(gheap::AllocEngine* self, size_t size, size_t alignSize) {
    if (alignSize - 1 <= self->minAlignMask)
        return GHeapAllocEngine_Alloc_939c0(self, size);

    alignSize = gheap::Max(alignSize, self->minAlignMask + 1);
    size = gheap::AlignUp(gheap::Max(gheap::Max(size, gheap::kMinSize), alignSize), alignSize);
    if (self->allowsTinyBlocks && size <= gheap::kTinyBinSize << self->minAlignShift) {
        // The second time, the limit handler may have made room.
        for (int attempt = 0; attempt < 2; ++attempt) {
            if (void* memory = gheap::AllocTiny(self, kGHeapTinyAlignSizeIndex[(size - 1) >> self->minAlignShift]))
                return memory;
        }
    }
    if (size >= self->threshold)
        return GHeapAllocEngine_allocSysDirect(self, size, alignSize);
    return gheap::AllocBitSet(self, size, alignSize);
}
