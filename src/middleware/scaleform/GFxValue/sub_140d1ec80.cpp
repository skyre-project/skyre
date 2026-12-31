// name: GArrayPagedBase<GRefCountBaseGC<323> *, 10, 5, GAllocatorPagedLH_POD<GRefCountBaseGC<323> *, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831; declared void GArrayPagedBase<GRefCountBaseGC<323> *,10,5,GAllocatorPagedLH_POD<GRefCountBaseGC<323> *,2> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

extern "C" void sub_140d1ec80(gfx::PagedArray<struct GRefCountBaseGC_323*, 10>* self) { gfx::ReleasePages(self); }
