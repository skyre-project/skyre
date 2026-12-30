// name: hkpMultiThreadedSimulation::processNextJob  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 5 matched callees agree; declared static hkJobQueue::JobStatus hkpMultiThreadedSimulation::processNextJob(hkJobQueue &,hkJobQueue::JobQueueEntry &))
// sub_1410db0c0: dispatch on a2[0] type byte to per-kind handler; default returns 1
#include "types/hkJobQueue.h"
#include "types/Struct_1410db0c0.h"
#include <windows.h>
extern "C" long long integrateJob(void*, void*, void*, char*);  // 141108a30
extern "C" long long hkCpuBuildAccumulatorsJob(void*, void*, Struct_1410db0c0*);  // 14110aee0
extern "C" long long hkpSingleThreadedJobsOnIsland_cpuFireJacobianSetupCallbackJob(void*, void*, Struct_1410db0c0*);  // 14110ac40
extern "C" long long hkCpuBuildJacobiansJob(void*, void*, Struct_1410db0c0*);  // 14110afd0
extern "C" long long hkCpuSplitSimulationIslandJob(void*, void*, Struct_1410db0c0*);  // 14110b9d0
extern "C" long long hkCpuSolveConstraintsJob(void*, void*, void*);  // 14110b230
extern "C" long long hkCpuSolveApplyGravityJob(void*, void*, void*);  // 14110b450
extern "C" long long hkCpuSolveConstraintBatchJob(void*, void*, void*);  // 14110b520
extern "C" long long hkCpuSolveIntegrateVelocitiesJob(void*, void*, void*);  // 14110b650
extern "C" long long hkCpuSolveExportResultsJob(void*, void*, Struct_1410db0c0*);  // 14110b740
extern "C" long long hkCpuIntegrateMotionJob(void*, void*, void*);  // 14110b820
extern "C" long long hkpSingleThreadedJobsOnIsland_cpuBroadPhaseJob(void*, void*, Struct_1410db0c0*);  // 14110a1b0
extern "C" long long hkCpuAgentSectorJob(void*, void*, void*);  // 14110ba80
extern "C" long long hkCpuPostCollideJob(void*, void*, Struct_1410db0c0*);  // 14110c490

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1410db0c0(hkJobQueue* self, Struct_1410db0c0* jobQueue) {
    char jobFlag = 0;
    switch (jobQueue->unk00) {
    case 0:
        return integrateJob(jobQueue->threadStructure, self, jobQueue, &jobFlag);
    case 1:
        return hkCpuBuildAccumulatorsJob(jobQueue->threadStructure, self, jobQueue);
    case 3:
        return hkpSingleThreadedJobsOnIsland_cpuFireJacobianSetupCallbackJob(jobQueue->threadStructure, self, jobQueue);
    case 4:
        return hkCpuBuildJacobiansJob(jobQueue->threadStructure, self, jobQueue);
    case 5:
        return hkCpuSplitSimulationIslandJob(jobQueue->threadStructure, self, jobQueue);
    case 6:
        return hkCpuSolveConstraintsJob(jobQueue->threadStructure, self, jobQueue);
    case 7:
        return hkCpuSolveApplyGravityJob(jobQueue->threadStructure, self, jobQueue);
    case 8:
        return hkCpuSolveConstraintBatchJob(jobQueue->threadStructure, self, jobQueue);
    case 9:
        return hkCpuSolveIntegrateVelocitiesJob(jobQueue->threadStructure, self, jobQueue);
    case 0xA:
        return hkCpuSolveExportResultsJob(jobQueue->threadStructure, self, jobQueue);
    case 0xB:
        return hkCpuIntegrateMotionJob(jobQueue->threadStructure, self, jobQueue);
    case 0xC:
        return hkpSingleThreadedJobsOnIsland_cpuBroadPhaseJob(jobQueue->threadStructure, self, jobQueue);
    case 0xD:
    case 0x12:
        return hkCpuAgentSectorJob(jobQueue->threadStructure, self, jobQueue);
    case 0x11:
        return hkCpuPostCollideJob(jobQueue->threadStructure, self, jobQueue);
    default:
        return 1;
    }
}
