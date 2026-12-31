// name: GArrayPagedBase<GEdgeAA::TriangleType,8,64,GAllocatorPagedLH_POD<GEdgeAA::TriangleType,136> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 256 items of 12 bytes that the triangles of GEdgeAA use)
// Makes a new page of the array.
#include "gfx_edge_aa.h"

extern "C" void sub_140e9ad60(gfx::PagedArray<gfx::AATriangle, 8>* self, size_t page) {
    gfx::AllocatePage_<0xC00, 0x88>(self, page);
}
