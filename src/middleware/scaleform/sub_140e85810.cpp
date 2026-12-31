// name: GArrayPagedBase<GRasterizer::Cell, 8, 64, GAllocatorPagedLH_POD<GRasterizer::Cell, 134> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GRasterizer::Cell,8,64,GAllocatorPagedLH_POD<GRasterizer::Cell,134> >::ClearAndRelease(void))
#include "gfx_paged_array.h"
#include "types/GRasterizer.h"

extern "C" void sub_140e85810(gfx::PagedArray<GRasterizer::Cell, 8>* self) {
    gfx::ReleasePages(self);
}
