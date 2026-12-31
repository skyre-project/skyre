// name: GArrayPagedBase<GEdgeAA::EdgeType,10,64,GAllocatorPagedLH_POD<GEdgeAA::EdgeType,136> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 1024 items of 12 bytes that the edges of GEdgeAA use)
// Makes a new page of the array.
#include "gfx_edge_aa.h"

extern "C" void sub_140e9ac20(gfx::PagedArray<gfx::AAEdge, 10>* self, size_t page) {
    gfx::AllocatePage_<0x3000, 0x88>(self, page);
}
