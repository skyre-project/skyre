// name: GHeapAllocBitSet1::InitSegment  // src: GUESS (confidence: high) (marks the ends of a new segment as free in a bit set with one bit for each unit and puts its memory into the bins)
// Puts the memory of a new segment of the bookkeeper into the bins as one free block. Here the bit set has one bit for each unit.
#include "gfx_heap_bins.h"

extern "C" void sub_1411a5ce0(gheap::BitSetAllocator* self, gheap::Segment* segment) {
    constexpr size_t kBitsPerWord = 32;
    const size_t units = segment->dataSize >> self->minAlignShift;
    const size_t last = units - 1;
    segment->BitSet()[0] &= ~1u;
    segment->BitSet()[last / kBitsPerWord] &= ~(1u << last % kBitsPerWord);
    gheap::FreeBlock* block = (gheap::FreeBlock*)segment->data;
    block->SetUnits(units, self->minAlignShift);
    block->segment = segment;
    GHeapFreeBin_Push(&self->freeBin, block);
}
