// name: GArrayPagedBase<unsigned char, 12, 256, GAllocatorPagedLH_POD<unsigned char, 261> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<unsigned char,12,256,GAllocatorPagedLH_POD<unsigned char,261> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

extern "C" void sub_140e18070(gfx::PagedArray<unsigned char, 12>* self) { gfx::ReleasePages(self); }
