// name: GASRefCountCollector::ForceEmergencyCollect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.877, 1 matched callees agree; declared void GASRefCountCollector::ForceEmergencyCollect(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d256f0: updates the min/max index pair at +0x70/+0x74 and caches +0x88 into +0x6c.
#include "types/GASRefCountCollector.h"
#include "skd_ints.h"

extern "C" void GRefCountCollector_Collect(void* self, void* out);  // 140cf3f60
extern "C" void GArrayPagedBase_GRefCountBaseGC_10_5_GAllocatorPagedLH_POD_ClearAndRelease(void* slot);  // 140d1ec80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d256f0(GASRefCountCollector* self) {
    unsigned int rootCount = *(unsigned int*)&self->Roots_Size;
    s64 pstat = 0;
    GRefCountCollector_Collect(self, &pstat);
    unsigned int unk70 = rootCount;
    if (rootCount < self->PeakRootCount)
        unk70 = self->PeakRootCount;
    self->FrameCnt = 0;
    self->PeakRootCount = unk70;
    self->LastRootCount = rootCount;
    if (!(self->Flags & 1) && self->Roots_Size == 0)
        GArrayPagedBase_GRefCountBaseGC_10_5_GAllocatorPagedLH_POD_ClearAndRelease(&self->Roots_Size);
    unsigned int r = self->PresetMaxRootCount;
    self->MaxRootCount = r;
    self->PeakRootCount = 0;
    return r;
}
