// name: GHeapAllocEngine::allocSegmentBitSet  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.956, 2 matched callees agree; declared GHeapSegment * GHeapAllocEngine::allocSegmentBitSet(unsigned __int64,unsigned __int64,bool *))
// Lookup with fallback: try sub_141194a80 with sub_141195170(self); on miss, retry with self->+0x6F8 if *flag set.
#include "types/GHeapSegment.h"
#include "types/GHeapAllocEngine.h"
extern "C" unsigned long long GHeapAllocEngine_calcDynaSize(GHeapAllocEngine* self);  // 141195170
extern "C" GHeapSegment* GHeapAllocEngine_allocSegmentBitSet_94a80(GHeapAllocEngine* self, unsigned long long size, unsigned long long minAlign, unsigned long long a4, char* limHandlerOK);  // 141194a80

extern "C" GHeapSegment* sub_141194b80(GHeapAllocEngine* self, unsigned long long size, unsigned long long alignSize, char* limHandlerOK) {
    unsigned long long v = GHeapAllocEngine_calcDynaSize(self);
    GHeapSegment* r = GHeapAllocEngine_allocSegmentBitSet_94a80(self, size, alignSize, v, limHandlerOK);
    if (!r) {
        if (*limHandlerOK)
            return GHeapAllocEngine_allocSegmentBitSet_94a80(self, size, alignSize, self->Granularity, limHandlerOK);
        return nullptr;
    }
    return r;
}
