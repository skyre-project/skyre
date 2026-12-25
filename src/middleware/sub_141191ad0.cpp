// name: GHeapFreeBin::PullBest_141191ad0  // src: GUESS (confidence: high) (the function without alignment: takes out the smallest block that is large enough)
// Takes the smallest block out that has at least so many units.
#include "gfx_heap_bins.h"

extern "C" gheap::FreeBlock* sub_141191ad0(gheap::FreeBin* self, size_t units) {
    if (units <= 2 * gheap::kListSizes) {
        if (units <= gheap::kListSizes) {
            if (gheap::FreeBlock* block = self->lists1.PullBest(units - 1)) {
                self->freeUnits -= block->sizeCode;
                return block;
            }
        }
        if (gheap::FreeBlock* block = self->lists2.PullBest(units > gheap::kListSizes ? units - gheap::kListSizes - 1 : 0)) {
            self->freeUnits -= block->largeSize;
            return block;
        }
    }
    gheap::FreeBlock* ring = GHeapTreeBin_FindBest(&self->trees, units);
    if (!ring)
        return nullptr;
    gheap::FreeBlock* block = ring->next;  // it is easier to take than the ring's first one
    GHeapTreeBin_Pull(&self->trees, block);
    self->freeUnits -= block->largeSize;
    return block;
}
