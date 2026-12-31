// name: GArrayPagedBase<GRectPacker::PackType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GRectPacker.h"

extern "C" void sub_140e84bd0(gfx::PagedArray<GRectPacker::PackType, 4>* self, size_t page) {
    gfx::AllocatePage_<0x80, 0x2, 16>(self, page);
}
