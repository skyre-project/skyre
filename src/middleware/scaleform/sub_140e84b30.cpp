// name: GArrayPagedBase<GRectPacker::NodeType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GRectPacker.h"

extern "C" void sub_140e84b30(gfx::PagedArray<GRectPacker::NodeType, 8>* self, size_t page) {
    gfx::AllocatePage_<0x1C00, 0x2>(self, page);
}
