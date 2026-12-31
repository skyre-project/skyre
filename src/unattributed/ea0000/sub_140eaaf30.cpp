// name: GArrayPagedBase<GFxGlyphFitter::VertexType, 6, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::VertexType,6,16,GAllocatorPagedLH_POD<GFxGlyphFitter::VertexType,2> >::ClearAndRelease(void))
#include "gfx_paged_array.h"
#include "types/GFxGlyphFitter.h"

extern "C" void sub_140eaaf30(gfx::PagedArray<GFxGlyphFitter::VertexType, 6>* self) {
    gfx::ReleasePages(self);
}
