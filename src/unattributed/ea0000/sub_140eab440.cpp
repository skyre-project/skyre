// name: GArrayPagedBase<GFxGlyphFitter::VertexType>::allocatePage  // src: GUESS (confidence: high) (grows the page table by 16 and allocates a 64-vertex page; GFxGlyphFitter's Vertices array uses it)
#include "gfx_paged_array.h"
#include "types/GFxGlyphFitter.h"

extern "C" void sub_140eab440(gfx::PagedArray<GFxGlyphFitter::VertexType, 6>* self, size_t page) {
    gfx::AllocatePage_<0x100, 2, 16>(self, page);
}
