// name: GHeapAllocEngine::allocSysDirect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812, 2 matched callees agree; declared void * GHeapAllocEngine::allocSysDirect(unsigned __int64,unsigned __int64))
// Gives a large block that is a segment of its own. Above the system's threshold it tries first without the granulator.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" gheap::Segment* GHeapAllocEngine_allocSegmentNoGranulator(gheap::AllocEngine* self, size_t dataSize, size_t alignSize, bool* canRetry);  // 141194c90: allocSegmentNoGranulator

namespace {
__forceinline void* UseSegment(gheap::AllocEngine* self, gheap::Segment* segment) {
    self->sysDirectSpace += segment->dataSize;
    return segment->data;
}

__forceinline gheap::Segment* AllocSegmentLocked(gheap::AllocEngine* self, size_t dataSize, size_t alignSize, bool* canRetry) {
    const gheap::Lock lock(&Scaleform_HeapPT_GlobalRoot->lock);
    return GHeapAllocEngine_allocSegment(self, gheap::kSegmentSystem, dataSize, alignSize, 0, canRetry);
}
}

extern "C" void* sub_141195030(gheap::AllocEngine* self, size_t size, size_t alignSize) {
    bool canRetry = false;
    if (self->sysDirectThreshold && size >= self->sysDirectThreshold) {
        do {
            if (gheap::Segment* segment = GHeapAllocEngine_allocSegmentNoGranulator(self, size, alignSize, &canRetry))
                return UseSegment(self, segment);
        } while (canRetry);
    }
    canRetry = false;
    const size_t dataSize = gheap::RoundUp(gheap::AlignUp(size, alignSize), self->sysGranularity);
    do {
        if (gheap::Segment* segment = AllocSegmentLocked(self, dataSize, alignSize, &canRetry))
            return UseSegment(self, segment);
    } while (canRetry);
    return nullptr;
}
