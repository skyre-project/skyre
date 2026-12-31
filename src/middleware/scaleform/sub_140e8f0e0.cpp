// name: GArrayPagedBase<GTessellator::PathInfoType,6,64,GAllocatorPagedLH_POD<GTessellator::PathInfoType,133> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 64 items of 16 bytes that GTessellator::Paths uses)
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8f0e0(gfx::PagedArray<gfx::TessPath, 6>* self, size_t page) {
    gfx::AllocatePage_<0x400, 0x85>(self, page);
}
