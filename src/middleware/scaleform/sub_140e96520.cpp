// name: GArrayPagedBase<unsigned int, 6, 16, GAllocatorPagedLH_POD<unsigned int, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<unsigned int,6,16,GAllocatorPagedLH_POD<unsigned int,136> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

extern "C" void sub_140e96520(gfx::PagedArray<unsigned int, 6>* self) { gfx::ReleasePages(self); }
