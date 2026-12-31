// name: GArrayPagedBase<GFxFontCompactor::ContourType,6,64,GAllocatorPagedGH_POD<GFxFontCompactor::ContourType,261> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// Makes a new page of the array.
#include "gfx_paged_array.h"

struct GFxFontCompactor__ContourType;

extern "C" void sub_140e81210(gfx::PagedArray<GFxFontCompactor__ContourType, 6>* self, size_t page) {
    gfx::AllocatePage_<0x200, 0x105, 64, gfx::kGlobalHeap>(self, page);
}
