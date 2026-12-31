// name: GArrayPagedBase<GTessellator::MonotoneType, 6, 64, GAllocatorPagedLH_POD<GTessellator::MonotoneType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::MonotoneType,6,64,GAllocatorPagedLH_POD<GTessellator::MonotoneType,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GTessellator__MonotoneType;

extern "C" void sub_140e68ef0(gfx::PagedArray<GTessellator__MonotoneType, 6>* self) { gfx::ReleasePages(self); }
