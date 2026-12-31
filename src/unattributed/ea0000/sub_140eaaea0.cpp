// name: GArrayPagedBase<GFxGlyphFitter::ContourType, 4, 16, GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GFxGlyphFitter::ContourType,4,16,GAllocatorPagedLH_POD<GFxGlyphFitter::ContourType,2> >::ClearAndRelease(void))
#include "gfx_paged_array.h"
#include "types/GFxGlyphFitter.h"

extern "C" void sub_140eaaea0(gfx::PagedArray<GFxGlyphFitter::ContourType, 4>* self) {
    gfx::ReleasePages(self);
}
