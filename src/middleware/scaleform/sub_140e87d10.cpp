// name: GArrayPagedBase<GStrokerAA::VertexType,8,64,GAllocatorPagedLH_POD<GStrokerAA::VertexType,137> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GStrokerAA.h"

extern "C" void sub_140e87d10(gfx::PagedArray<GStrokerAA::VertexType, 8>* self, size_t page) {
    gfx::AllocatePage_<0xC00, 0x89>(self, page);
}
