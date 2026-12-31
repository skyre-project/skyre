// name: GArrayPagedBase<GTessellator::IntersectionType,6,64,GAllocatorPagedLH_POD<GTessellator::IntersectionType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage gap, score 0.908))
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8ee60(gfx::PagedArray<gfx::TessIntersection, 6>* self, size_t page) {
    gfx::AllocatePage_<0x300, 0x85>(self, page);
}
