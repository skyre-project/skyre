// name: GHeapAllocEngine::allocSegment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619, 1 matched callees agree; declared GHeapSegment * GHeapAllocEngine::allocSegment(unsigned int,unsigned __int64,unsigned __int64,unsigned __int64,bool *))
// Makes a segment with `dataSize' bytes of memory and `bookkeepingSize' bytes behind its header. Above the limit of the heap its handler is
// asked to make room; then there is no segment yet, but canRetry is true if the handler was successful. The root must be locked.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

namespace {
// Gets the memory of the segment and enters it in the page table.
__forceinline bool AllocData(gheap::AllocEngine* self, gheap::Segment* segment, size_t dataSize, size_t alignSize) {
    if (dataSize == 0)
        return true;
    alignSize = gheap::Max(alignSize, gheap::kPageSize);
    segment->data = (char*)self->sysAlloc->Alloc(dataSize, alignSize);
    if (!segment->data)
        return false;
    if (!GHeapGlobalPageTable_MarkRange(Scaleform_HeapPT_GlobalPageTable, segment->data, segment->dataSize)) {
        self->sysAlloc->Free(segment->data, dataSize, alignSize);
        return false;
    }
    GHeapPageTable_SetSegmentInRange(Scaleform_HeapPT_GlobalPageTable, segment->data, segment->dataSize, segment);
    return true;
}
}

extern "C" gheap::Segment* sub_141194860(gheap::AllocEngine* self, unsigned type, size_t dataSize, size_t alignSize, size_t bookkeepingSize, bool* canRetry) {
    if (self->limit && self->footprint + dataSize > self->limit && self->limitHandler) {
        const gheap::Unlock unlock(&Scaleform_HeapPT_GlobalRoot->lock);
        *canRetry = self->limitHandler->OnExceedLimit(self->heap, self->footprint + dataSize - self->limit);
        return nullptr;
    }
    *canRetry = false;
    const size_t selfSize = gheap::AlignUp(sizeof(gheap::Segment) + bookkeepingSize, gheap::kMinSize);
    gheap::Segment* segment = (gheap::Segment*)GHeapBookkeeper_Alloc(self->bookkeeper, selfSize);
    if (!segment)
        return nullptr;
    segment->selfSize = selfSize;
    segment->type = type;
    segment->alignShift = gheap::UpperBit((unsigned)alignSize);
    segment->useCount = 0;
    segment->heap = self->heap;
    segment->dataSize = dataSize;
    segment->data = nullptr;
    if (!AllocData(self, segment, dataSize, alignSize)) {
        GHeapBookkeeper_Free(self->bookkeeper, segment, selfSize);
        return nullptr;
    }
    self->segments.PushFront(segment);
    self->footprint += segment->dataSize;
    *canRetry = true;
    return segment;
}
