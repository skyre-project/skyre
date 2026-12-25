// name: GMemoryHeapPT::GetUsableSize  // src: SCALEFORM_SDK (slot of a matched vtable 0.726; declared unsigned __int64 GMemoryHeapPT::GetUsableSize(void const *))
// How many bytes of a block can be used; at least as many as were asked for.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" size_t Scaleform_HeapPT_AllocEngine_GetUsableSize(const gheap::AllocEngine* self, const gheap::Segment* segment, const void* memory);  // 141193fc0: GetUsableSize

extern "C" size_t sub_14117d750(gheap::MemoryHeap* /*self*/, const void* memory) {
    gheap::Segment* segment = gheap::FindSegment(Scaleform_HeapPT_GlobalPageTable, memory);
    gheap::MemoryHeap* heap = segment->heap;
    const gheap::HeapLock lock(heap);
    return Scaleform_HeapPT_AllocEngine_GetUsableSize(heap->engine, segment, memory);
}
