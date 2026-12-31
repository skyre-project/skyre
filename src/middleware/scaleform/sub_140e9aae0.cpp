// name: GArrayPagedBase<int,6,16,GAllocatorPagedLH_POD<int,136> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 64 items of 4 bytes that the fan edges of GEdgeAA use)
// Makes a new page of the array.
#include "gfx_paged_array.h"

extern "C" void sub_140e9aae0(gfx::PagedArray<int, 6>* self, size_t page) {
    gfx::AllocatePage_<0x100, 0x88, 16>(self, page);
}
