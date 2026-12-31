// name: GArrayPagedBase<GEdgeAA::TriangleType, 8, 64, GAllocatorPagedLH_POD<GEdgeAA::TriangleType, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GEdgeAA::TriangleType,8,64,GAllocatorPagedLH_POD<GEdgeAA::TriangleType,136> >::ClearAndRelease(void))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

struct GEdgeAA__TriangleType;

extern "C" void sub_140e966d0(gfx::PagedArray<GEdgeAA__TriangleType, 8>* self) { gfx::ReleasePages(self); }
