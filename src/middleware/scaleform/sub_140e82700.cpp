// name: GArrayPagedBase<GStrokeVertexType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page of 64 points)
#include "gfx_paged_array.h"
#include "types/GStrokeVertexType.h"

extern "C" void sub_140e82700(gfx::PagedArray<GStrokeVertexType, 6>* self, size_t page) {
    gfx::AllocatePage_<0x300, 0x87, 16>(self, page);
}
