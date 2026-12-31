// name: GArrayPagedBase<GTessellator::BaseLineType,4,16,GAllocatorPagedLH_POD<GTessellator::BaseLineType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage gap, score 0.908))
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8ec80(gfx::PagedArray<gfx::BaseLine, 4>* self, size_t page) {
    gfx::AllocatePage_<0x1C0, 0x85, 16>(self, page);
}
