// name: GArrayPagedBase<GCompoundShape::SPath, 6, 16, GAllocatorPagedLH_POD<GCompoundShape::SPath, 138> >::allocatePage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908; declared void GArrayPagedBase<GCompoundShape::SPath,6,16,GAllocatorPagedLH_POD<GCompoundShape::SPath,138> >::allocatePage(unsigned __int64))
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GCompoundShape.h"

extern "C" void sub_140e636c0(gfx::PagedArray<GCompoundShape__SPath, 6>* self, size_t page) {
    gfx::AllocatePage_<0x800, 0x8A, 16>(self, page);
}
