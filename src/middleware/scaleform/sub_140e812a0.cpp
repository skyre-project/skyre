// name: GArrayPagedBase<GFxFontCompactor::GlyphInfoType,6,64,GAllocatorPagedGH_POD<GFxFontCompactor::GlyphInfoType,261> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 64 items of 8 bytes; the vertices have 140e813c0, with items of 4 bytes)
// Makes a new page of the array.
#include "gfx_paged_array.h"

struct GFxFontCompactor__GlyphInfoType;

extern "C" void sub_140e812a0(gfx::PagedArray<GFxFontCompactor__GlyphInfoType, 6>* self, size_t page) {
    gfx::AllocatePage_<0x200, 0x105, 64, gfx::kGlobalHeap>(self, page);
}
