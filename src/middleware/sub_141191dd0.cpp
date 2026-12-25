// name: GHeapListBin::PullBest  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.610; declared GHeapLNode * GHeapListBin::PullBest(unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64))
// Takes a block out in which so many units fit with the given alignment. Tries one size after the other, from `index' on.
#include "gfx_heap_bins.h"

extern "C" gheap::FreeBlock* sub_141191dd0(gheap::ListBin* self, size_t index, size_t units, size_t shift, size_t alignMask) {
    const size_t larger = self->mask >> index;
    if (!larger)
        return nullptr;
    for (index += gheap::LowerBit(larger); index < gheap::kListSizes; ++index) {
        if (gheap::FreeBlock* block = gheap::FindAligned(self->roots[index], units << shift, shift, alignMask)) {
            self->Pull(index, block);
            return block;
        }
    }
    return nullptr;
}
