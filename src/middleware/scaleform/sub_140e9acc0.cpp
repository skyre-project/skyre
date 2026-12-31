// name: GArrayPagedBase<GEdgeAA::MeshTriType,8,64,GAllocatorPagedLH_POD<GEdgeAA::MeshTriType,136> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 256 items of 60 bytes that the mesh triangles of GEdgeAA use)
// Makes a new page of the array.
#include "gfx_edge_aa.h"

extern "C" void sub_140e9acc0(gfx::PagedArray<gfx::AAMeshTriangle, 8>* self, size_t page) {
    gfx::AllocatePage_<0x3C00, 0x88>(self, page);
}
