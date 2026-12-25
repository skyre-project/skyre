// name: GHeapPageTable::SetSegmentInRange  // src: GUESS (confidence: high) (writes a segment into the entries of all pages of a range of addresses)
// Enters a segment for all pages of a range of addresses. The tables for it must be there.
#include "gfx_heap.h"

extern "C" void sub_141190a30(gheap::PageTable* self, const void* address, size_t size, gheap::Segment* segment) {
    const size_t lastPage = ((size_t)address + size - 1) / gheap::kPageSize;
    for (size_t page = (size_t)address / gheap::kPageSize; page <= lastPage; ++page)
        self->Find(page * gheap::kPageSize)->segment = segment;
}
