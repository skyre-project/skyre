// name: GArrayPagedBase<GRasterizer::Cell, 8, 64, GAllocatorPagedLH_POD<GRasterizer::Cell, 134> >::allocatePage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908; declared void GArrayPagedBase<GRasterizer::Cell,8,64,GAllocatorPagedLH_POD<GRasterizer::Cell,134> >::allocatePage(unsigned __int64))
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GRasterizer.h"

extern "C" void sub_140e86200(gfx::PagedArray<GRasterizer::Cell, 8>* self, size_t page) {
    gfx::AllocatePage_<0x1000, 0x86>(self, page);
}
