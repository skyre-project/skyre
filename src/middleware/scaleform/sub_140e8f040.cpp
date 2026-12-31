// name: GArrayPagedBase<GTessellator::MonotoneType,6,64,GAllocatorPagedLH_POD<GTessellator::MonotoneType,133> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 64 items of 32 bytes; the only array of GTessellator with such items is Monotones)
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8f040(gfx::PagedArray<gfx::Monotone, 6>* self, size_t page) {
    gfx::AllocatePage_<0x800, 0x85>(self, page);
}
