// name: GMemoryHeapPT::Realloc  // src: SCALEFORM_SDK (slot of a matched vtable 0.709, 2 matched callees agree; declared void * GMemoryHeapPT::Realloc(void *,unsigned __int64))
// Changes the size of a block of any heap. Returns its new address, or null if there is no memory; then the old block stays.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" void* sub_14117d950(gheap::MemoryHeap* /*self*/, void* memory, size_t newSize) {
    gheap::Segment* segment = gheap::FindSegment(Scaleform_HeapPT_GlobalPageTable, memory);
    gheap::MemoryHeap* heap = segment->heap;
    const gheap::HeapLock lock(heap);
    return GHeapAllocEngine_Realloc_940b0(heap->engine, segment, memory, newSize);
}
