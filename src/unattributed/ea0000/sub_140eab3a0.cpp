// name: GArrayPagedBase<GFxGlyphFitter::ContourType, 4, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType, 2> >::allocatePage  // src: SCALEFORM_SDK (called from a matched function 0.842; declared void GArrayPagedBase<GFxGlyphFitter::ContourType,4,16,GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType,2> >::allocatePage(unsigned __int64))
#include "gfx_paged_array.h"
#include "types/GFxGlyphFitter.h"

extern "C" void sub_140eab3a0(gfx::PagedArray<GFxGlyphFitter::ContourType, 4>* self, size_t page) {
    gfx::AllocatePage_<0x80, 2, 16>(self, page);
}
