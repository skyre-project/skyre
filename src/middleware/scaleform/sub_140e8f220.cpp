// name: GArrayPagedBase<GTessellator::TriangleType,10,64,GAllocatorPagedLH_POD<GTessellator::TriangleType,133> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 1024 items of 12 bytes that GTessellator::Triangles uses)
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8f220(gfx::PagedArray<gfx::Triangle, 10>* self, size_t page) {
    gfx::AllocatePage_<0x3000, 0x85>(self, page);
}
