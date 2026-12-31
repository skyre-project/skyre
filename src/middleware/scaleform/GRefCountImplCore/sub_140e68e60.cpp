// name: GArrayPagedBase<GTessellator::MonoVertexType, 10, 64, GAllocatorPagedLH_POD<GTessellator::MonoVertexType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::MonoVertexType,10,64,GAllocatorPagedLH_POD<GTessellator::MonoVertexType,133> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GTessellator__MonoVertexType;

extern "C" void sub_140e68e60(gfx::PagedArray<GTessellator__MonoVertexType, 10>* self) { gfx::ReleasePages(self); }
