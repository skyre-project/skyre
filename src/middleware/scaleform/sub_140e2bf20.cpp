// name: GArrayPagedBase<GPointType, 8, 64, GAllocatorPagedLH_POD<GPointType, 138> >::allocatePage  // src: SCALEFORM_SDK (called from a matched function 0.908; declared void GArrayPagedBase<GPointType,8,64,GAllocatorPagedLH_POD<GPointType,138> >::allocatePage(unsigned __int64))
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GCompoundShape.h"

extern "C" void sub_140e2bf20(gfx::PagedArray<GPointF, 8>* self, size_t page) {
    gfx::AllocatePage_<0x800, 0x8A>(self, page);
}
