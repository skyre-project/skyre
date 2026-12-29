// name: RegisterPhysicsJobs  // src: GUESS (confidence: medium) (HAVOK_SDK: hkpMultiThreadedSimulation::registerSelfWithJobQueue and the registerWithJobQueue functions of the collision queries)
// Tells the job queue which functions do the jobs of the physics: those of the simulation step and of collision detection here,
// queries and ray casts in their own functions.
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__hkJobHandlerFuncs.h"

namespace {
enum JobType { kJobDynamics = 0,
               kJobCollide = 1 };  // hkJobType
constexpr unsigned char kJobForOneThread = 12;  // hkpDynamicsJob: the kind that only one thread may do
constexpr int kNumDynamicsJobs = 23;

using ProcessFunction = void();  // each with its own arguments
}  // namespace
extern "C" ProcessFunction* DAT_1433399d0[kNumDynamicsJobs];
extern "C" void hkpMultiThreadedSimulation_processNextJob();  // 1410db0c0: hkpMultiThreadedSimulation::processNextJob
extern "C" void hkpJobQueueUtils_popDynamicsJob();  // 1411079e0: what to do when a job of the simulation is taken,
extern "C" void hkpJobQueueUtils_finishIntegrateJob();  // 141107c50: and when it is finished
extern "C" void hkpJobQueueUtils_popCollideJob();  // 141108510: the same for collision detection
extern "C" void hkpJobQueueUtils_finishCollideJob();  // 141108760
extern "C" void hkJobQueue_registerJobWithCpuThread(hkJobQueue* queue, int jobType, unsigned char jobSubType, int thread);  // 140bf8830: registerJobWithCpuThread
extern "C" void hkJobQueue_registerJobHandler(hkJobQueue* queue, int jobType, const hkJobQueue__hkJobHandlerFuncs* functions);  // 140bf9680: registerJobHandler
extern "C" void hkpCollisionQueryJobQueueUtils_registerWithJobQueue(hkJobQueue* queue);  // 14110c6a0: the collision queries
extern "C" void hkpRayCastQueryJobQueueUtils_registerWithJobQueue(hkJobQueue* queue);  // 14110c760: the ray casts

static __forceinline void RegisterHandler(hkJobQueue* queue, int jobType, ProcessFunction* pop, ProcessFunction* finish) {
    hkJobQueue__hkJobHandlerFuncs functions;
    functions.processJobFuncs = DAT_1433399d0;
    functions.numProcessJobFuncs = kNumDynamicsJobs;
    functions.popJobFunc = (void*)pop;
    functions.finishJobFunc = (void*)finish;
    hkJobQueue_registerJobHandler(queue, jobType, &functions);
}

extern "C" void sub_1410e4a20(hkJobQueue* queue) {
    for (ProcessFunction*& process : DAT_1433399d0) process = hkpMultiThreadedSimulation_processNextJob;

    if (queue->hwSetup.numCpuThreads < 2) queue->hwSetup.numCpuThreads = 2;
    hkJobQueue_registerJobWithCpuThread(queue, kJobDynamics, kJobForOneThread, 1);
    RegisterHandler(queue, kJobDynamics, hkpJobQueueUtils_popDynamicsJob, hkpJobQueueUtils_finishIntegrateJob);
    RegisterHandler(queue, kJobCollide, hkpJobQueueUtils_popCollideJob, hkpJobQueueUtils_finishCollideJob);
    hkpCollisionQueryJobQueueUtils_registerWithJobQueue(queue);
    hkpRayCastQueryJobQueueUtils_registerWithJobQueue(queue);
}
