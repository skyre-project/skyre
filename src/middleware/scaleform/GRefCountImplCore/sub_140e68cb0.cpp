// name: GArrayPagedBase<GPointType, 10, 64, GAllocatorPagedLH_POD<GPointType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GPointType,10,64,GAllocatorPagedLH_POD<GPointType,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"
#include "types/GCompoundShape.h"

extern "C" void sub_140e68cb0(gfx::PagedArray<GPointF, 10>* self) { gfx::ReleasePages(self); }
