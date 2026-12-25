// name: GHeapPageTable::RemapRange  // src: SCALEFORM_SDK (called from a matched function 0.797; declared bool GHeapPageTable::RemapRange(void *,unsigned __int64,unsigned __int64))
// Changes the size of a range of addresses that belongs to a segment. If that fails, the old range is entered again.
#include "gfx_heap.h"

extern "C" bool sub_141190940(gheap::PageTable* self, const void* address, size_t newSize, size_t oldSize) {
    if (newSize == oldSize)
        return true;
    gheap::Segment* segment = gheap::FindSegment(self, address);
    Scaleform_HeapPT_PageTable_UnmapRange(self, address, oldSize);
    const bool isMapped = GHeapGlobalPageTable_MarkRange(self, address, newSize);
    if (!isMapped)
        GHeapGlobalPageTable_MarkRange(self, address, oldSize);
    GHeapPageTable_SetSegmentInRange(self, address, isMapped ? newSize : oldSize, segment);
    return isMapped;
}
