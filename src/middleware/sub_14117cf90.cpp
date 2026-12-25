// name: GMemoryHeapPT::Free  // src: SCALEFORM_SDK (slot of a matched vtable 0.701; declared void GMemoryHeapPT::Free(void *))
// Frees a block of any heap. A heap that belongs to the block is released, too.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" void sub_14117cf90(gheap::MemoryHeap* /*self*/, void* memory) {
    if (!memory)
        return;
    gheap::Segment* segment = gheap::FindSegment(Scaleform_HeapPT_GlobalPageTable, memory);
    gheap::MemoryHeap* heap = segment->heap;
    {
        const gheap::HeapLock lock(heap);
        GHeapAllocEngine_Free(heap->engine, segment, memory);
    }
    if (memory == heap->autoRelease)
        heap->vtbl->Release(heap);
}
