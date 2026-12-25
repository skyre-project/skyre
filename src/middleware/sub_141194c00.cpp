// name: GHeapAllocEngine::allocSegmentLocked  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared GHeapSegment * GHeapAllocEngine::allocSegmentLocked(unsigned int,unsigned __int64,unsigned __int64,unsigned __int64,bool *))
// The same as allocSegment, with the root locked.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" gheap::Segment* sub_141194c00(gheap::AllocEngine* self, unsigned type, size_t dataSize, size_t alignSize, size_t bookkeepingSize, bool* canRetry) {
    const gheap::Lock lock(&Scaleform_HeapPT_GlobalRoot->lock);
    return GHeapAllocEngine_allocSegment(self, type, dataSize, alignSize, bookkeepingSize, canRetry);
}
