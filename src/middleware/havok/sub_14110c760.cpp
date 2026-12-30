#include "global_names.h"
// name: hkpRayCastQueryJobQueueUtils::registerWithJobQueue  // src: GUESS (confidence: medium) (fills the job type table with its pop and finish functions and registers it for job type 8)
extern "C" __int64 hkJobQueue_registerJobHandler(__int64, int, void*);  // 140bf9680
extern "C" void hkpRayCastQueryJobQueueUtils_popRayCastQueryJob();  // 141124990
extern "C" int hkpRayCastQueryJobQueueUtils_finishRayCastQueryJob(void* self, void* queue, char* data, char* jobIn);  // 141124a70
extern "C" void hkCpuShapeRayCastJob();  // 1411262c0
extern "C" void hkCpuWorldRayCastJob();  // 141126b40
extern "C" int hkCpuKdTreeBuildJobFast(void* lpCriticalSection, __int64 oldJob);  // 141127860
extern "C" void hkCpuKdTreeBuildFastDistributedJob();  // 141127960
extern "C" unsigned int hkCpuKdTreeBuildFastDistributedSubJob(void* a1, char* oldJob);  // 141127d30
extern "C" unsigned int hkCpuKdTreeBuildSetupJob(void* self, char* oldJob);  // 141127720
extern "C" void hkCpuKdTreeBuildCoordinatorJob();  // 1411274f0
extern "C" long long hkCpuAutoRayBundleJob(void* p, char* bundleJob);  // 141127f70
extern "C" void* DAT_14333adc0[];

namespace {
struct Pair16 {
    void* lo;
    void* hi;
};
struct Desc {
    void* p;
    unsigned n;
    unsigned pad;
    void* f0;
    void* f1;
};
}

// Builds a 2-entry descriptor and fills the 8-slot dispatch table at DAT_14333adc0, then calls sub_140bf9680.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_14110c760(__int64 queue /* src: GUESS (low) */) {
    Desc dispatchDesc;
    dispatchDesc.p = &hkpRayCastQueryJobQueueUtils_processFuncs[0];
    dispatchDesc.n = 8;
    dispatchDesc.f0 = (void*)&hkpRayCastQueryJobQueueUtils_popRayCastQueryJob;
    dispatchDesc.f1 = (void*)&hkpRayCastQueryJobQueueUtils_finishRayCastQueryJob;
    hkpRayCastQueryJobQueueUtils_processFuncs[0] = (void*)&hkCpuShapeRayCastJob;
    hkpRayCastQueryJobQueueUtils_processFuncs[1] = (void*)&hkCpuWorldRayCastJob;
    hkpRayCastQueryJobQueueUtils_processFuncs[2] = (void*)&hkCpuKdTreeBuildJobFast;
    hkpRayCastQueryJobQueueUtils_processFuncs[3] = (void*)&hkCpuKdTreeBuildFastDistributedJob;
    hkpRayCastQueryJobQueueUtils_processFuncs[4] = (void*)&hkCpuKdTreeBuildFastDistributedSubJob;
    hkpRayCastQueryJobQueueUtils_processFuncs[5] = (void*)&hkCpuKdTreeBuildSetupJob;
    hkpRayCastQueryJobQueueUtils_processFuncs[6] = (void*)&hkCpuKdTreeBuildCoordinatorJob;
    hkpRayCastQueryJobQueueUtils_processFuncs[7] = (void*)&hkCpuAutoRayBundleJob;
    return hkJobQueue_registerJobHandler(queue, 3, &dispatchDesc);
}
