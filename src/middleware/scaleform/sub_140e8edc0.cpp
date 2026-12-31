// name: GArrayPagedBase<GPointType,10,64,GAllocatorPagedLH_POD<GPointType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8edc0(gfx::PagedArray<gfx::TessPoint, 10>* self, size_t page) {
    gfx::AllocatePage_<0x2000, 0x85>(self, page);
}
