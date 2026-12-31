// name: GArrayPagedBase<GTessellator::EdgeType,10,64,GAllocatorPagedLH_POD<GTessellator::EdgeType,133> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 1024 items of 24 bytes that GTessellator::Edges uses)
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8ed20(gfx::PagedArray<gfx::TessEdge, 10>* self, size_t page) {
    gfx::AllocatePage_<0x6000, 0x85>(self, page);
}
