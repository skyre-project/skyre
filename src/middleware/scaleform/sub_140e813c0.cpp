// name: GArrayPagedBase<GFxFontCompactor::VertexType,6,64,GAllocatorPagedGH_POD<GFxFontCompactor::VertexType,261> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
// Makes a new page of the array.
#include "gfx_paged_array.h"

struct GFxFontCompactor__VertexType;

extern "C" void sub_140e813c0(gfx::PagedArray<GFxFontCompactor__VertexType, 6>* self, size_t page) {
    gfx::AllocatePage_<0x100, 0x105, 64, gfx::kGlobalHeap>(self, page);
}
