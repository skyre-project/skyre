// name: GArrayPagedBase<GTessellator::BaseLineType, 4, 16, GAllocatorPagedLH_POD<GTessellator::BaseLineType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::BaseLineType,4,16,GAllocatorPagedLH_POD<GTessellator::BaseLineType,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GTessellator__BaseLineType;

extern "C" void sub_140e68b90(gfx::PagedArray<GTessellator__BaseLineType, 4>* self) { gfx::ReleasePages(self); }
