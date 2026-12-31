// name: GArrayPagedBase<unsigned int,10,64,GAllocatorPagedLH_POD<unsigned int,133> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 4096 bytes that GTessellator::Scanbeams uses)
// Makes a new page of the array.
#include "gfx_paged_array.h"

extern "C" void sub_140e8ebe0(gfx::PagedArray<unsigned, 10>* self, size_t page) {
    gfx::AllocatePage_<0x1000, 0x85>(self, page);
}
