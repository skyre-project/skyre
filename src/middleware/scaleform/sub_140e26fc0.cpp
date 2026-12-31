// name: GArrayPagedBase<GStrokeVertexType, 6, 16, GAllocatorPagedLH_POD<GStrokeVertexType, 135> >::ClearAndRelease  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831; declared void GArrayPagedBase<GStrokeVertexType,6,16,GAllocatorPagedLH_POD<GStrokeVertexType,135> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"
#include "types/GStrokeVertexType.h"

extern "C" void sub_140e26fc0(gfx::PagedArray<GStrokeVertexType, 6>* self) { gfx::ReleasePages(self); }
