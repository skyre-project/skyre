// name: GArrayPagedBase<GCompoundShape::SPath, 6, 16, GAllocatorPagedLH_POD<GCompoundShape::SPath, 138> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GCompoundShape::SPath,6,16,GAllocatorPagedLH_POD<GCompoundShape::SPath,138> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"
#include "types/GCompoundShape.h"

extern "C" void sub_140e62ba0(gfx::PagedArray<GCompoundShape__SPath, 6>* self) { gfx::ReleasePages(self); }
