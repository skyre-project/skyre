// name: GArrayPagedBase<GEdgeAA::EdgeType, 10, 64, GAllocatorPagedLH_POD<GEdgeAA::EdgeType, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GEdgeAA::EdgeType,10,64,GAllocatorPagedLH_POD<GEdgeAA::EdgeType,136> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GEdgeAA__EdgeType;

extern "C" void sub_140e965b0(gfx::PagedArray<GEdgeAA__EdgeType, 10>* self) { gfx::ReleasePages(self); }
