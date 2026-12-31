// name: GArrayPagedBase<GTessellator::PendingEndType, 4, 16, GAllocatorPagedLH_POD<GTessellator::PendingEndType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::PendingEndType,4,16,GAllocatorPagedLH_POD<GTessellator::PendingEndType,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GTessellator__PendingEndType;

extern "C" void sub_140e69010(gfx::PagedArray<GTessellator__PendingEndType, 4>* self) { gfx::ReleasePages(self); }
