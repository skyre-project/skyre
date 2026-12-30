// name: hkpWorld::stepMultithreaded  // src: HAVOK_SDK (similar code, object vote 0.770, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStepResult hkpWorld::stepMultithreaded(hkJobQueue *,hkJobThreadPool *,float))
// sub_140b5b250: if sub_140b5b2c0 fails (returns 0), invoke vtable slots 0x18/0x20 on a3 around sub_140bf9330, then return sub_140b5b320.
#include "types/hkpWorld.h"
#include "types/hkJobThreadPool.h"
#include "types/hkJobQueue.h"
extern "C" __int64 hkpWorld_initMtStep(void* self, void* jobQueue, float deltaTime);  // 140b5b2c0: retail: movaps xmm2,xmm3 (a4 goes to position 3)
extern "C" void hkJobQueue_processAllJobs(void* queue);  // 140bf9330
extern "C" __int64 sub_140b5b320(void* a1, void* a2, void* a3, float a4);

extern "C" __int64 sub_140b5b250(hkpWorld* self, hkJobQueue* jobQueue, hkJobThreadPool* threadPool, float physicsDeltaTime) {
    __int64 result = hkpWorld_initMtStep(self, jobQueue, physicsDeltaTime);
    if (!(int)result) {
        threadPool->processAllJobs(jobQueue, 0x15);
        hkJobQueue_processAllJobs(jobQueue);
        threadPool->waitForCompletion();
        return sub_140b5b320(self, jobQueue, threadPool, physicsDeltaTime);
    }
    return result;
}
