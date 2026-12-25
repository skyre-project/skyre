// name: GHeapAllocBitSet2::Free  // src: GUESS (confidence: high) (marks the ends of a block as free and joins it with its free neighbours in the bins)
// Frees a block and joins it with the free blocks on both sides.
#include "gfx_heap_bit_set.h"

extern "C" void GHeapFreeBin_Merge(gheap::FreeBin* self, gheap::FreeBlock* block, size_t shift, bool joinsPrevious, bool joinsNext);  // 1411916c0: Merge

extern "C" void sub_1411a6260(gheap::BitSetAllocator* self, gheap::Segment* segment, char* memory) {
    const size_t shift = self->minAlignShift;
    unsigned* bitSet = segment->BitSet();
    const char* end = segment->data + segment->dataSize;
    const size_t start = (memory - segment->data) >> shift;
    const size_t units = GHeapBitSet2_GetBlockSize(bitSet, start);
    gheap::SetFree(bitSet, start, units);

    const bool joinsPrevious = start > 0 && gheap::IsFree(bitSet, start - 1);
    const bool joinsNext = memory + (units << shift) < end && gheap::IsFree(bitSet, start + units);
    gheap::FreeBlock* block = (gheap::FreeBlock*)memory;
    block->SetUnits(units, shift);
    block->segment = segment;
    if (joinsPrevious || joinsNext)
        GHeapFreeBin_Merge(&self->freeBin, block, shift, joinsPrevious, joinsNext);
    else
        GHeapFreeBin_Push(&self->freeBin, block);
}
