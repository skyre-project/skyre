// gfx_heap_bit_set.h -- the bit set behind the header of a segment of Scaleform GFx's heaps: two bits for each unit of memory. Both are 0 at the
// ends of a free block. On top of gfx_heap_bins.h. src: GUESS (confidence: high) (how the functions of GHeapAllocBitSet2 use it)
#pragma once
#include "gfx_heap_bins.h"

extern "C" size_t GHeapBitSet2_GetBlockSize(const unsigned* bitSet, size_t start);  // 1411a64a0: GHeapBitSet2::GetBlockSize
extern "C" unsigned GHeapBitSet2_GetAlignShift(const unsigned* bitSet, size_t start, size_t units);  // 1411a6410: GHeapBitSet2::GetAlignShift
extern "C" void GHeapBitSet2_MarkBusy(unsigned* bitSet, size_t start, size_t units, size_t alignShift);  // 1411a6650: GHeapBitSet2::SetUsed

namespace gheap {

constexpr size_t kUnitsPerWord = 16;

__forceinline void ClearUnit(unsigned* bitSet, size_t unit) {
    bitSet[unit / kUnitsPerWord] &= ~(3u << (unit % kUnitsPerWord * 2));
}

__forceinline bool IsFree(const unsigned* bitSet, size_t unit) {
    return (bitSet[unit / kUnitsPerWord] >> (unit % kUnitsPerWord * 2) & 3) == 0;
}

__forceinline void SetFree(unsigned* bitSet, size_t start, size_t units) {
    ClearUnit(bitSet, start);
    ClearUnit(bitSet, start + units - 1);
}

// Makes a free block of `units' units and puts it into the bins. The bit set does not know of it yet.
__forceinline void PushFreeBlock(BitSetAllocator* self, Segment* segment, char* memory, size_t units) {
    FreeBlock* block = (FreeBlock*)memory;
    block->SetUnits(units, self->minAlignShift);
    block->segment = segment;
    GHeapFreeBin_Push(&self->freeBin, block);
}

__forceinline void MarkFreeBlock(const BitSetAllocator* self, Segment* segment, const char* memory, size_t units) {
    SetFree(segment->BitSet(), (memory - segment->data) >> self->minAlignShift, units);
}

}  // namespace gheap
