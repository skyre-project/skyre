// name: GHeapListBin::FindAligned  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.784; declared GHeapLNode * GHeapListBin::FindAligned(GHeapLNode *,unsigned __int64,unsigned __int64,unsigned __int64))
// Finds a block of a ring in which so many units fit with the given alignment.
#include "gfx_heap_bins.h"

extern "C" gheap::FreeBlock* sub_141191120(gheap::ListBin* /*self*/, gheap::FreeBlock* root, size_t units, size_t shift, size_t alignMask) {
    return gheap::FindAligned(root, units << shift, shift, alignMask);
}
