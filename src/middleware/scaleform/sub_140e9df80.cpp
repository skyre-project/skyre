// name: GArrayPagedBase<GFxGlyphFitter::VertexType, 6, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::VertexType,6,16,GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType,2> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GFxGlyphFitter__VertexType;

extern "C" void sub_140e9df80(gfx::PagedArray<GFxGlyphFitter__VertexType, 6>* self) { gfx::ReleasePages(self); }
