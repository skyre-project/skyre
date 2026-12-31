// name: GArrayPagedBase<GTessellator::MonoChainType,6,64,GAllocatorPagedLH_POD<GTessellator::MonoChainType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// Makes a new page of the array.
#include "gfx_tessellator.h"

extern "C" void sub_140e8ef00(gfx::PagedArray<gfx::MonoChain, 6>* self, size_t page) {
    gfx::AllocatePage_<0x1000, 0x85>(self, page);
}
