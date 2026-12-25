// name: GHeapFreeBin::PullBest  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.756, 4 matched callees agree; declared unsigned char * GHeapFreeBin::PullBest(unsigned __int64,unsigned __int64,unsigned __int64))
// Takes the best block out in which so many units fit with the given alignment.
#include "gfx_heap_bins.h"

extern "C" gheap::FreeBlock* GHeapListBin_PullBest(gheap::ListBin* self, size_t index, size_t units, size_t shift, size_t alignMask);  // 141191dd0: PullBest

extern "C" gheap::FreeBlock* sub_141191940(gheap::FreeBin* self, size_t units, size_t shift, size_t alignMask) {
    if (units <= 2 * gheap::kListSizes) {
        if (units <= gheap::kListSizes) {
            if (gheap::FreeBlock* block = GHeapListBin_PullBest(&self->lists1, units - 1, units, shift, alignMask)) {
                self->freeUnits -= block->sizeCode;
                return block;
            }
        }
        const size_t index = units > gheap::kListSizes ? units - gheap::kListSizes - 1 : 0;
        if (gheap::FreeBlock* block = GHeapListBin_PullBest(&self->lists2, index, units, shift, alignMask)) {
            self->freeUnits -= block->largeSize;
            return block;
        }
    }
    // Try one size after the other.
    for (gheap::FreeBlock* ring = GHeapTreeBin_FindBest(&self->trees, units); ring; ring = GHeapTreeBin_FindBest(&self->trees, ring->largeSize + 1)) {
        if (gheap::FreeBlock* block = gheap::FindAligned(ring, units << shift, shift, alignMask)) {
            GHeapTreeBin_Pull(&self->trees, block);
            self->freeUnits -= block->largeSize;
            return block;
        }
    }
    return nullptr;
}
