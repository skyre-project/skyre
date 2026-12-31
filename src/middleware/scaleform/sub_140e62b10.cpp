// name: GArrayPagedBase<GPointType, 8, 64, GAllocatorPagedLH_POD<GPointType, 138> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GPointType,8,64,GAllocatorPagedLH_POD<GPointType,138> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"
#include "types/GCompoundShape.h"

extern "C" void sub_140e62b10(gfx::PagedArray<GPointF, 8>* self) { gfx::ReleasePages(self); }
