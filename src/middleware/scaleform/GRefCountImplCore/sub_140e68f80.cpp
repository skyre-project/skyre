// name: GArrayPagedBase<GTessellator::PathInfoType, 6, 64, GAllocatorPagedLH_POD<GTessellator::PathInfoType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::PathInfoType,6,64,GAllocatorPagedLH_POD<GTessellator::PathInfoType,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GTessellator__PathInfoType;

extern "C" void sub_140e68f80(gfx::PagedArray<GTessellator__PathInfoType, 6>* self) { gfx::ReleasePages(self); }
