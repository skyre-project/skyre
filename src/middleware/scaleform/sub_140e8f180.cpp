// name: GArrayPagedBase<GTessellator::PendingEndType,4,16,GAllocatorPagedLH_POD<GTessellator::PendingEndType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage gap, score 0.908))
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8f180(gfx::PagedArray<gfx::PendingEnd, 4>* self, size_t page) {
    gfx::AllocatePage_<0x100, 0x85, 16>(self, page);
}
