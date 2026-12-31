// name: GArrayPagedBase<unsigned int, 8, 64, GAllocatorPagedLH_POD<unsigned int, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<unsigned int,8,64,GAllocatorPagedLH_POD<unsigned int,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

extern "C" void sub_140e68a70(gfx::PagedArray<unsigned int, 8>* self) { gfx::ReleasePages(self); }
