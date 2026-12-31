// name: GArrayPagedBase<unsigned int,8,64,GAllocatorPagedLH_POD<unsigned int,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// Makes a new page of the array.
#include "gfx_paged_array.h"

extern "C" void sub_140e8eb40(gfx::PagedArray<unsigned, 8>* self, size_t page) {
    gfx::AllocatePage_<0x400, 0x85>(self, page);
}
