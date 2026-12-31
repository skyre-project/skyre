// name: GArrayPagedBase<GTessellator::IntersectionType, 6, 64, GAllocatorPagedLH_POD<GTessellator::IntersectionType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::IntersectionType,6,64,GAllocatorPagedLH_POD<GTessellator::IntersectionType,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GTessellator__IntersectionType;

extern "C" void sub_140e68d40(gfx::PagedArray<GTessellator__IntersectionType, 6>* self) { gfx::ReleasePages(self); }
