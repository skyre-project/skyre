// name: hkCpuKdTreeBuildSetupJob  // src: LE_MAP (?hkCpuKdTreeBuildSetupJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeBuildSetup")
// Projects a part of the collidables: the bounds of each become an entry for the kd-tree.
#include "havok_object.h"
#include "havok_ray_cast_jobs.h"
#include "havok_timer.h"
#include "types/hkpCollidableMediator.h"

struct hkJobQueue;
struct hkpWorld;

namespace {
struct Mediator {  // hkpCollidableMediator, on the stack
    const void* vtbl;
    unsigned char unk08[0x10];
};
static_assert(sizeof(Mediator) == sizeof(hkpCollidableMediator), "Mediator layout");
}

extern "C" void hkpCollidableMediator_ctor(Mediator* self, const clib::hkArrayOf<const hkpCollidable*>* collidables, hkpWorld* world);  // 141160c70
extern "C" void hkKdTreeBuildingUtils_projectPrimitives(Mediator* mediator, int startIndex, int endIndex, hkKdTreeProjectedEntry* entriesOut);  // 1411607f0
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* queue, const hkJob* oldJob, void* jobOut, int waitStatus);  // 140bf9980

extern "C" int sub_141127720(hkJobQueue* queue /* src: GUESS (high) */, hkpKdTreeBuildSetupJob* job /* src: GUESS (high) */) {
    havok::TimerScope timer("TtCpuKdTreeBuildSetup");
    clib::hkArrayOf<const hkpCollidable*> collidables;
    collidables.data = (void*)job->collidables;
    collidables.size = job->endIndex;
    collidables.capacityAndFlags = job->endIndex | havok::kArrayDontFree;
    Mediator mediator;
    hkpCollidableMediator_ctor(&mediator, &collidables, nullptr);
    hkKdTreeBuildingUtils_projectPrimitives(&mediator, job->startIndex, job->endIndex, job->entriesOut);
    const int status = hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
    havok::DestroyBase(&mediator);
    havok::FreeArray<sizeof(void*)>(collidables);
    return status;
}
