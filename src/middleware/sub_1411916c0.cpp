// name: GHeapFreeBin::Merge  // src: GUESS (confidence: high) (joins a free block with its free neighbours and puts it into the bins)
// Puts a free block into the bins, joined with the neighbours that are free.
#include "gfx_heap_bins.h"

namespace {
__forceinline void Push(gheap::FreeBin* self, gheap::FreeBlock* block) {
    const size_t units = block->Units();
    self->freeUnits += units;
    if (units <= gheap::kListSizes)
        self->lists1.Push(units - 1, block);
    else if (units <= 2 * gheap::kListSizes)
        self->lists2.Push(units - gheap::kListSizes - 1, block);
    else
        GHeapTreeBin_Push(&self->trees, block);
}
}

extern "C" void sub_1411916c0(gheap::FreeBin* self, gheap::FreeBlock* block, size_t shift, bool joinsPrevious, bool joinsNext) {
    size_t units = block->Units();
    gheap::FreeBlock* joined = block;
    if (joinsPrevious) {
        joined = block->PreviousNeighbour(shift);
        units += joined->Units();
        GHeapFreeBin_unlinkFree(self, joined);
    }
    if (joinsNext) {
        gheap::FreeBlock* next = block->NextNeighbour(shift);
        units += next->Units();
        GHeapFreeBin_unlinkFree(self, next);
    }
    joined->SetUnits(units, shift);
    Push(self, joined);
}
