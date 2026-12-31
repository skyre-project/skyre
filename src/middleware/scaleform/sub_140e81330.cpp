// name: GArrayPagedBase<GFxFontCompactor::KerningPairType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// Makes a new page of the array.
#include "gfx_paged_array.h"

struct GFxFontCompactor__KerningPairType;

extern "C" void sub_140e81330(gfx::PagedArray<GFxFontCompactor__KerningPairType, 6>* self, size_t page) {
    gfx::AllocatePage_<0x200, 0x105, 64, gfx::kGlobalHeap>(self, page);
}
