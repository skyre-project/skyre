// name: GArrayPagedBase<GStrokerAA::VertexType,8,64,GAllocatorPagedLH_POD<GStrokerAA::VertexType,137> >::ClearAndRelease  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.831))
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"
#include "types/GStrokerAA.h"

extern "C" void sub_140e694b0(gfx::PagedArray<GStrokerAA::VertexType, 8>* self) { gfx::ReleasePages(self); }
