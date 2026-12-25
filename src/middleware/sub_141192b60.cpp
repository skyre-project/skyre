// name: GHeapBookkeeper::Free  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.600; declared void GHeapBookkeeper::Free(void *,unsigned __int64))
// Frees a block of the bookkeeper. A segment without blocks goes back to the system.
#include "gfx_heap.h"
#include "global_names.h"  // global names

extern "C" void GHeapBitSet1_FreeAndPush(void* allocator, gheap::Segment* segment, void* memory, size_t size);  // 1411a5ba0: GHeapAllocBitSet1::Free
extern "C" void sub_1411a5d70(void* allocator, gheap::Segment* segment);  // GHeapAllocBitSet1::ReleaseSegment

namespace {
// Like FindSegment, but null if a table is missing.
__forceinline gheap::Segment* FindSegmentSafely(gheap::PageTable* pageTable, size_t address) {
    const gheap::Level5* level5 = &pageTable->root[address >> 52];
    if (!level5)
        return nullptr;
    const gheap::Level4* level4 = level5->table + ((address >> 40) & 0xFFF);
    if (!level4)
        return nullptr;
    const gheap::Level3* level3 = level4->table + ((address >> 28) & 0xFFF);
    if (!level3)
        return nullptr;
    const gheap::Level2* level2 = level3->table + ((address >> 20) & 0xFF);
    if (!level2)
        return nullptr;
    const gheap::PageEntry* page = level2->table + ((address >> 12) & 0xFF);
    return page ? page->segment : nullptr;
}
}

extern "C" void sub_141192b60(gheap::Bookkeeper* self, void* memory, size_t size) {
    gheap::Segment* segment = FindSegmentSafely(Scaleform_HeapPT_GlobalPageTable, (size_t)memory);
    size = (gheap::Max(size, gheap::kMinSize) + self->minAlignMask) & ~self->minAlignMask;
    GHeapBitSet1_FreeAndPush(&self->minAlignShift, segment, memory, size);
    if (--segment->useCount > 0)
        return;
    sub_1411a5d70(&self->minAlignShift, segment);
    gheap::Unlink(segment);
    Scaleform_HeapPT_PageTable_UnmapRange(Scaleform_HeapPT_GlobalPageTable, segment, segment->selfSize);
    self->footprint -= segment->selfSize;
    self->sysAlloc->Free(segment, segment->selfSize, gheap::kPageSize);
}
