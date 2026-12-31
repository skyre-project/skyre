// name: GArrayPagedBase<unsigned char,12,256,GAllocatorPagedLH_POD<unsigned char,261> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// Makes a new page of the array.
#include "gfx_paged_array.h"

extern "C" void sub_140e81170(gfx::PagedArray<unsigned char, 12>* self, size_t page) {
    gfx::AllocatePage_<0x1000, 0x105, 256>(self, page);
}
