// name: GArrayPagedBase<GRectPacker::RectType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GRectPacker.h"

extern "C" void sub_140e2cf10(gfx::PagedArray<GRectPacker::RectType, 8>* self, size_t page) {
    gfx::AllocatePage_<0xC00, 0x2>(self, page);
}
