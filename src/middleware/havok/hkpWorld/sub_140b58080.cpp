// name: hkpWorld::calcRequiredSolverBufferSize  // src: HAVOK_SDK (similar code, object vote 0.772; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::calcRequiredSolverBufferSize(hkWorldMemoryAvailableWatchDog::MemUsageInfo &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a record array backwards accumulating sizes into a2 (max/total/best ptr), then clamps total via vcall when mode 2..3.
#include "types/hkWorldMemoryAvailableWatchDog__MemUsageInfo.h"
#include "types/ahkpWorld.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b58080_simulation: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b58080_simulation {
    unsigned char _pad_0[0x60];
    char* unk60;  // 60
};
static_assert(sizeof(Struct_140b58080_simulation) == 0x68, "Struct_140b58080_simulation layout");
}
extern "C" void hkpWorldOperationUtil_cleanupDirtyIslands(hkpWorld* self, unsigned long long, unsigned long long, void*);  // 140b61b50

struct Opaque_140b58080_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140b58080(ahkpWorld* self, hkWorldMemoryAvailableWatchDog__MemUsageInfo* memUsageInfo, void* unusedArg /* src: GUESS (low) */, Opaque_140b58080_a4* cinfo /* src: GUESS (medium) */) {
    hkpWorld* const self_ = self;
    hkpWorldOperationUtil_cleanupDirtyIslands(self_, 0, 0, cinfo);
    int sumRuntimeBlockSize = 0;
    *(long long*)memUsageInfo = 0;
    memUsageInfo->largestSimulationIsland = 0;
    long long i = self_->activeSimulationIslands.size - 1;
    for (; i >= 0; --i) {
        int* island = ((int**)self_->activeSimulationIslands.data)[i];
        int q = island[0xA] / 0x50;
        int numConstraints = 2 * q + 8;
        int maxRuntimeBlockSize = island[5] + 0x10 * (2 * q + 0x12 + 8 * island[0x1A]) + ((4 * (island[7] + 3 * numConstraints) + 0x17) & 0xFFFFFFF0);
        sumRuntimeBlockSize += maxRuntimeBlockSize;
        memUsageInfo->sumRuntimeBlockSize = sumRuntimeBlockSize;
        if (maxRuntimeBlockSize > memUsageInfo->maxRuntimeBlockSize) {
            memUsageInfo->maxRuntimeBlockSize = maxRuntimeBlockSize;
            *(int**)&memUsageInfo->largestSimulationIsland = island;
        }
    }
    unsigned result = self->simulationType - 2;
    if (result <= 1u) {
        char* obj = ((Struct_140b58080_simulation*)self_->simulation)->unk60;
        int r = (*(int (**)(void*))(*(char**)obj + 0x38))(obj);
        if (memUsageInfo->sumRuntimeBlockSize > r)
            r = memUsageInfo->sumRuntimeBlockSize;
        memUsageInfo->sumRuntimeBlockSize = r;
        return r;
    }
    return result;
}
