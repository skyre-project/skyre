// name: integrateJob  // src: LE_MAP (matching code,  the unique string "StIsland Splitting")
// sub_141108a30: The first job of an island's multithreaded step. It takes the solver buffer for the island's constraints
// (while there is none to be had it does other jobs of the queue instead: if the queue has one, this job goes back to the
// queue and the caller gets that one), runs the island's actions, makes the island's task header and decides whether the
// island is to be checked for splitting. Then one of three ways:
// - no constraints, integrating those islands in a job of their own: the job becomes the integrate-motions job (sub type
//   0xB), with a split job (5) beside it when the island is split;
// - no constraints otherwise, or few enough bodies and constraints: the island is integrated (or solved) here in one go,
//   then the island's last job (0xC) follows;
// - else the jobs of the solver are set up: build accumulators (1) and create Jacobian tasks (2).
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_dynamics_jobs.h"
#include "havok_timer.h"
#include "havok_timer_lists.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkStepInfo.h"
#include "types/hkpAction.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpSolverInfo.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

using namespace havok::jobs;

extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern "C" unsigned long DAT_14325a844;  // TLS slot of the memory router
extern "C" unsigned long DAT_14326fbc8;  // TLS slot: set while this thread waits in the queue for other work. src: GUESS (confidence: low)

namespace {
struct Island {  // hkpSimulationIsland, the part used here  // src: HAVOK_SDK (names)
    void* vtbl;  // 00
    uint8_t pad08[8];
    int32_t maxSizeOfSchema;            // 10 m_constraintInfo
    int32_t sizeOfSchemas;              // 14
    int32_t numSolverResults;           // 18
    int32_t numSolverElemTemps;         // 1C
    hkpWorld* world;                    // 20
    int32_t numConstraints;             // 28
    uint8_t pad2C[4];
    uint8_t splitCheckFrameCounter;     // 30
    uint8_t flags;                      // 31 m_splitCheckRequested:2, m_isSparse:2, ...
    uint8_t pad32[0x16];
    clib::hkArrayOf<hkpAction*> actions;  // 48
    uint8_t pad58[8];
    clib::hkArrayOf<void*> entities;  // 60 hkInplaceArray<hkpEntity*, 1>
};
static_assert(offsetof(Island, actions) == 0x48 && offsetof(Island, entities) == 0x60, "hkpSimulationIsland layout");

constexpr uint8_t kSplitCheckRequested = 0x3;  // the bit fields of byte 31
constexpr uint8_t kIsSparse = 0xC;

struct Simulation {  // what tl.simulation is used for here. src: GUESS (confidence: low)
    uint8_t pad00[0x118];
    uint32_t minSizeForMultithreadedSolve;  // 118 islands with fewer bodies and constraints are solved in one job
};

struct MtThreadStructure {  // hkpMtThreadStructure  src: HAVOK_SDK (class name, forward declared in hkpWorld.h); fields GUESS (confidence: medium)
    hkpWorld* world;  // 00
    uint8_t pad08[8];
    hkpConstraintQueryIn constraintQueryIn;  // 10
    uint8_t padB0[0xA0];
    Simulation* simulation;  // 150
};
static_assert(offsetof(MtThreadStructure, simulation) == 0x150, "hkpMtThreadStructure layout");

struct MemoryRouter {  // hkMemoryRouter  src: HAVOK_SDK (names)
    uint8_t stack[0x50];                // 00 hkLifoAllocator
    hkMemoryAllocator* temp;            // 50
    hkMemoryAllocator* heap;            // 58
    hkMemoryAllocator* debug;           // 60
    hkMemoryAllocator* solver;          // 68
};
__forceinline MemoryRouter* Router() { return (MemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter); }

struct BuildJacobianTaskCollection {  // hkpBuildJacobianTaskCollection  src: HAVOK_SDK (name); fields GUESS (confidence: medium)
    void* buildJacobianTasks;           // 00
    int numBuildJacobianTasks;          // 08
    void* callbackConstraints;          // 10
    int numCallbackConstraints;         // 18
};
struct SolveJacobiansTaskCollection {  // hkpSolveJacobiansTaskCollection  src: HAVOK_SDK (name); fields GUESS (confidence: medium)
    void* firstTask;                    // 00
    uint16_t numTasks;                  // 08
};

// hkpBuildJacobianTaskHeader  src: HAVOK_SDK (the names of the 2010.2 header, put at the x64 offsets this function uses);
// openJobs and unk40 GUESS (confidence: low)
struct BuildJacobianTaskHeader {
    int openJobs;                        // 00
    int numUnfinishedJobsForBroadphase;  // 04
    int islandShouldBeDeactivated;       // 08
    int referenceCount;                  // 0C
    int numIslandsAfterSplit;            // 10
    uint8_t pad14[4];
    void* buffer;                       // 18
    int bufferSize;                     // 20
    int bufferCapacity;                 // 24
    uint8_t exportFinished;             // 28
    uint8_t splitCheckRequested;        // 29
    uint8_t pad2A[6];
    void* impulseLimitsBreached;  // 30
    uint8_t pad38[8];
    void* unk40;  // 40
    uint8_t pad48[0x10];
    void* schemasBase;                              // 58
    void* solverTempBase;                           // 60
    int numSolverResults;                           // 68
    int numSolverElemTemps;                         // 6C
    const hkpConstraintQueryIn* constraintQueryIn;  // 70
    void** allEntities;                             // 78
    uint16_t numAllEntities;                        // 80
    uint16_t entitiesCapacity;                      // 82
    uint8_t pad84[4];
    clib::hkArrayOf<Island*> newSplitIslands;  // 88
    BuildJacobianTaskCollection tasks;         // 98
    SolveJacobiansTaskCollection solveTasks;   // B8
    uint8_t padC8[8];
};
static_assert(offsetof(BuildJacobianTaskHeader, tasks) == 0x98 && offsetof(BuildJacobianTaskHeader, solveTasks) == 0xB8 &&
                  sizeof(BuildJacobianTaskHeader) == 0xD0,
              "hkpBuildJacobianTaskHeader layout");

// The jobs made here. src: GUESS (confidence: low) for the class and field names
struct BuildAccumulatorsJob : DynamicsJob {  // sub type 1
    void** islandEntities;              // 30
    uint16_t firstEntity;               // 38
    uint16_t numEntities;               // 3A
};
struct IntegrateMotionJob : DynamicsJob {  // sub type 0xB
    void* solveTasks;  // 30
    uint8_t pad38[0x18];
    void* buffer;                       // 50
    uint16_t numEntities;               // 58
    uint16_t firstEntity;               // 5A
    uint8_t pad5C[4];
    uint8_t applyForces;  // 60
    uint8_t pad61[0xF];
};
struct IslandDoneJob : DynamicsJob {  // sub type 0xC
    uint16_t numIslands;  // 30
    uint8_t pad32[0xE];
};
static_assert(sizeof(IntegrateMotionJob) == 0x70 && sizeof(IslandDoneJob) == 0x40 && offsetof(BuildAccumulatorsJob, numEntities) == 0x3A, "job layouts");

struct WaitingJob : Job {  // the job given to finishJob when this one goes back to the queue: its sub type only
};

constexpr uint8_t kBuildAccumulators = 1;
constexpr uint8_t kCreateJacobianTasks = 2;
constexpr uint8_t kSplitIsland = 5;
constexpr uint8_t kIntegrateMotion = 0xB;
constexpr uint8_t kIslandDone = 0xC;
constexpr uint16_t kWaitingJob = 0x16;
constexpr int kEntitiesPerJob = 128;  // the integrate jobs take the bodies in blocks of this many
constexpr int kDeactivate = 5;  // the solver's answers up to this one keep the island awake

constexpr int kDoNotWait = 1;  // hkJobQueue::WaitStatus  src: HAVOK_SDK
constexpr int kJobGot = 0;  // hkJobQueue::JobStatus GOT_NEXT_JOB  src: HAVOK_SDK

// Fills the header of a job of the island.
__forceinline void SetJobHeader(Job* job, uint8_t subType, uint8_t spuType, uint16_t size) {
    *(uint16_t*)&job->subType = subType;  // the job type, 0 (dynamics), goes in with the sub type
    job->spuType = spuType;
    job->size = size;
    job->threadAffinity = -1;
}
}  // namespace

extern "C" int hkpConstraintSolverSetup_calcBufferSize(Island* island);  // 140b89320: the solver buffer the island needs
extern "C" void* hkMemoryRouter_easyAlloc(hkMemoryAllocator* allocator, int bytes);  // 140aa3a10: hkMemoryRouter::easyAlloc
extern "C" int hkJobQueue_getNextJob(void* queue, QueueEntry* jobOut, int waitStatus);  // 140bf97f0: hkJobQueue::getNextJob
extern "C" void hkJobQueue_addJob_f9700(void* queue, const QueueEntry* job, int priority);  // 140bf9700: hkJobQueue::addJob
extern "C" void hkJobQueue_finishJob(void* queue, const Job* oldJob, int flag);  // 140bf9810: hkJobQueue::finishJob
extern "C" void* hkJobQueue_lockQueue(void* queue);  // 140bf9f60: hkJobQueue::lockQueue
extern "C" void hkJobQueue_unlockQueue(void* queue, void* data);  // 140bf9f80: hkJobQueue::unlockQueue
extern "C" void hkJobQueue_addJobQueueLocked(void* queue, void* data, const DynamicsJob* job, int priority);  // 140bf9770: hkJobQueue::addJobQueueLocked
extern "C" int hkJobQueue_finishAddAndGetNextJob(void* queue, int oldJobType, int priority, QueueEntry* jobInOut, int waitStatus);  // 140bf9b90: hkJobQueue::finishAddAndGetNextJob
extern "C" int hkJobQueue_finishJobAndGetNextJob(void* queue, const DynamicsJob* oldJob, QueueEntry* jobOut, int waitStatus);  // 140bf9980: hkJobQueue::finishJobAndGetNextJob
extern "C" int hkpConstraintSolverSetup_solve(const hkStepInfo* stepInfo, const hkpSolverInfo* solverInfo, const hkpConstraintQueryIn* queryIn, Island* island,
                                              void* buffer, int bufferSize, void** entities, int numEntities);  // hkpConstraintSolverSetup::solve
extern "C" int hkRigidMotionUtilStep_838a0(const hkpSolverInfo* solverInfo, const hkStepInfo* stepInfo, const clib::hkVector4f* accelerationPerStep,
                                           void** entities, int numEntities, int entityStride);  // integrates bodies without constraints
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* input, void** entities, int numEntities);  // 140b67210: hkpEntityAabbUtil::entityBatchRecalcAabb
extern "C" void hkpConstraintSolverSetup_calcBufferOffsetsForSolve(Island* island, void* buffer, int bufferSize, BuildJacobianTaskHeader* header);  // 140b893d0: lays out the solver buffer
extern "C" void hkCpuSplitSimulationIslandJobImpl(Island* island, clib::hkArrayOf<Island*>* newIslands);  // 14110b970: hkCpuSplitSimulationIslandJobImpl
extern "C" void hkpConstraintSolverSetup_buildJacobianTasks(Island* island, uint8_t coherentOrdering, BuildJacobianTaskHeader* header, BuildJacobianTaskCollection* tasks,
                                                            SolveJacobiansTaskCollection* solveTasks);  // createBuildJacobianAndSolveJacobianTaskCollection (LE_MAP)

extern "C" int sub_141108a30(MtThreadStructure* tl /* src: GUESS (confidence: medium) */, void* jobQueue /* src: GUESS (confidence: medium) */,
                             QueueEntry* jobInOut /* src: GUESS (confidence: medium) */, bool* jobReplaced /* src: GUESS (confidence: medium) */) {
    Island* const island = (Island*)jobInOut->island;
    *jobReplaced = false;

    // the solver buffer; while there is none, other jobs come first
    int solverBufferSize = 0;
    int bufferCapacity = 0;
    void* buffer = nullptr;
    bool split = false;
    if (island->sizeOfSchemas != 0) {
        solverBufferSize = hkpConstraintSolverSetup_calcBufferSize(island);
        int size = solverBufferSize;
        buffer = Router()->solver->bufAlloc(&size);
        bufferCapacity = size;
        while (!buffer) {
            const int waiting = (int)(intptr_t)TlsGetValue(hkThreadNumber);
            TlsSetValue(hkThreadNumber, (void*)1);
            QueueEntry other;
            const int status = hkJobQueue_getNextJob(jobQueue, &other, kDoNotWait);
            TlsSetValue(hkThreadNumber, (void*)(intptr_t)waiting);
            if (status == kJobGot) {
                // this job waits in the queue; the caller does the other one
                hkJobQueue_addJob_f9700(jobQueue, jobInOut, kLowPriority);
                alignas(16) WaitingJob done;
                *(uint16_t*)&done.subType = kWaitingJob;
                hkJobQueue_finishJob(jobQueue, &done, 0);
                *jobInOut = other;
                *jobReplaced = true;
                return 0;
            }
            for (volatile int spin = 0; spin < 4000; spin = spin + 1) {
            }
            buffer = Router()->solver->bufAlloc(&size);
            bufferCapacity = size;
        }
    }

    havok::MarkTimeList("LtIntegrate", "StInit");
    hkpWorld* world = tl->world;
    hkpWorldDynamicsStepInfo* stepInfo = &world->dynamicsStepInfo;
    if (!world->processActionsInSingleThread) {
        havok::MarkNextPart("StActions");
        for (int i = 0; i < island->actions.size; ++i)
            if (hkpAction* action = island->actions.items[i]) action->applyAction(stepInfo);
    }

    BuildJacobianTaskHeader* header = (BuildJacobianTaskHeader*)hkMemoryRouter_easyAlloc(Router()->temp, sizeof(BuildJacobianTaskHeader));
    if (header) {
        header->buffer = nullptr;
        header->referenceCount = 1;
        header->numIslandsAfterSplit = 1;
        header->bufferSize = 0;
        header->bufferCapacity = 0;
        header->newSplitIslands.items = nullptr;
        header->newSplitIslands.size = 0;
        header->newSplitIslands.capacityAndFlags = 0x80000000;
        header->tasks.buildJacobianTasks = nullptr;
        header->tasks.numBuildJacobianTasks = 0;
        header->tasks.callbackConstraints = nullptr;
        header->tasks.numCallbackConstraints = 0;
        header->solveTasks.firstTask = nullptr;
        header->solveTasks.numTasks = 0;
    }

    havok::MarkNextPart("StIsland Splitting");
    void** const entities = island->entities.items;
    const int numEntities = island->entities.size;
    header->allEntities = entities;
    header->numAllEntities = numEntities;
    header->entitiesCapacity = island->entities.capacityAndFlags;
    header->numUnfinishedJobsForBroadphase = 0;
    header->islandShouldBeDeactivated = 1;
    header->buffer = nullptr;
    header->bufferSize = 0;
    header->impulseLimitsBreached = nullptr;
    header->tasks.buildJacobianTasks = nullptr;
    header->unk40 = nullptr;

    havok::MarkNextPart("StSplitIslands");
    // a sparse island is looked at every 8th frame (every 4th once it has grown), one that asked for it every 8th frame
    const uint8_t frame = ++island->splitCheckFrameCounter;
    const uint8_t flags = island->flags;
    if (flags & kIsSparse) {
        const int size = island->entities.size > island->numConstraints ? island->entities.size : island->numConstraints;
        if (size >= (int)world->minDesiredIslandSize) {
            island->flags = flags & ~kIsSparse;
            if ((frame & 3) == 0) split = true;
        } else if ((frame & 7) == 0) {
            split = true;
        }
    } else if (flags & kSplitCheckRequested) {
        if ((frame & 7) == 0 && world->wantSimulationIslands) split = true;
    }

    if (island->sizeOfSchemas == 0) {
        if (world->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob) {
            // the bodies are integrated by jobs of their own, in blocks
            header->buffer = nullptr;
            header->bufferSize = 0;
            header->bufferCapacity = 0;
            header->unk40 = nullptr;
            header->schemasBase = nullptr;
            header->solverTempBase = nullptr;
            header->numSolverResults = island->numSolverResults;
            header->numSolverElemTemps = island->numSolverElemTemps;
            header->constraintQueryIn = &tl->constraintQueryIn;
            header->solveTasks.firstTask = nullptr;
            header->bufferCapacity = bufferCapacity;
            header->splitCheckRequested = split;
            const int numJobs = (int)((unsigned)(numEntities - 1) / kEntitiesPerJob) + 1;
            header->numUnfinishedJobsForBroadphase = numJobs + split;
            IntegrateMotionJob* job = (IntegrateMotionJob*)jobInOut;
            SetJobHeader(job, kIntegrateMotion, kSpuEnabled, sizeof(IntegrateMotionJob));
            job->solveTasks = header->solveTasks.firstTask;
            job->firstEntity = 0;
            job->numEntities = header->numAllEntities;
            job->buffer = header->buffer;
            job->taskHeader = (TaskHeader*)header;
            job->applyForces = 1;
            job->spuType = kSpuDisabled;
            header->exportFinished = 1;
            header->openJobs = numJobs;
            havok::MarkTimeListEnd();
            if (split) {
                void* data = hkJobQueue_lockQueue(jobQueue);
                DynamicsJob splitJob;
                SetJobHeader(&splitJob, kSplitIsland, kSpuEnabled, sizeof(DynamicsJob));
                splitJob.islandIndex = job->islandIndex;
                splitJob.island = job->island;
                splitJob.taskHeader = job->taskHeader;
                splitJob.mtThreadStructure = job->mtThreadStructure;
                hkJobQueue_addJobQueueLocked(jobQueue, data, &splitJob, kHighPriority);
                hkJobQueue_unlockQueue(jobQueue, data);
            }
            return hkJobQueue_finishAddAndGetNextJob(jobQueue, 0, kHighPriority, jobInOut, 0);
        }
        havok::MarkNextPart("StSingleObj");
        const int answer = hkRigidMotionUtilStep_838a0(&stepInfo->solverInfo, &stepInfo->stepInfo, &stepInfo->solverInfo.globalAccelerationPerStep,
                                                       island->entities.items, island->entities.size, 0x150);
        hkpEntityAabbUtil_entityBatchRecalcAabb(island->world->collisionInput, island->entities.items, island->entities.size);
        if (answer <= kDeactivate) header->islandShouldBeDeactivated = 0;
    } else {
        const int size = island->numConstraints > island->entities.size ? island->numConstraints : island->entities.size;
        if ((unsigned)size >= tl->simulation->minSizeForMultithreadedSolve) {
            // big enough to be solved by several threads: the jobs of the solver
            havok::MarkNextPart("StSetupJobs");
            hkpConstraintSolverSetup_calcBufferOffsetsForSolve(island, buffer, solverBufferSize, header);
            header->numSolverResults = island->numSolverResults;
            header->numSolverElemTemps = island->numSolverElemTemps;
            header->splitCheckRequested = split;
            header->constraintQueryIn = &tl->constraintQueryIn;
            header->bufferCapacity = bufferCapacity;
            header->exportFinished = 0;
            const unsigned blocks = (unsigned)(numEntities - 1) / kEntitiesPerJob;
            header->numUnfinishedJobsForBroadphase = blocks + 1 + split;
            header->openJobs = blocks + 2;
            BuildAccumulatorsJob* job = (BuildAccumulatorsJob*)jobInOut;
            job->islandEntities = entities;
            job->subType = kBuildAccumulators;
            job->taskHeader = (TaskHeader*)header;
            job->firstEntity = 0;
            job->numEntities = numEntities;
            job->spuType = kSpuDisabled;
            hkJobQueue_addJob_f9700(jobQueue, jobInOut, kHighPriority);
            alignas(16) BuildJacobianTaskCollection tasks = {};
            alignas(16) SolveJacobiansTaskCollection solveTasks = {};
            hkpConstraintSolverSetup_buildJacobianTasks(island, world->dynamicsStepInfo.solverInfo.forceCoherentConstraintOrderingInSolver, header, &tasks, &solveTasks);
            havok::MarkTimeListEnd();
            header->tasks = tasks;
            header->solveTasks = solveTasks;
            struct CreateJacobianTasksJob : DynamicsJob {
                uint8_t pad30[0x10];
            } next;
            SetJobHeader(&next, kCreateJacobianTasks, kSpuDisabled, sizeof(CreateJacobianTasksJob));
            next.islandIndex = jobInOut->islandIndex;
            next.island = jobInOut->island;
            next.taskHeader = (TaskHeader*)header;
            next.mtThreadStructure = jobInOut->mtThreadStructure;
            return hkJobQueue_finishJobAndGetNextJob(jobQueue, &next, jobInOut, 0);
        }
        // small: solved here
        havok::MarkNextPart("StSolver 1Cpu");
        hkpConstraintQueryIn queryIn = tl->constraintQueryIn;
        if (hkpConstraintSolverSetup_solve(&stepInfo->stepInfo, &stepInfo->solverInfo, &queryIn, island, buffer, solverBufferSize, entities, numEntities) <= kDeactivate)
            header->islandShouldBeDeactivated = 0;
        Router()->solver->bufFree(buffer, bufferCapacity);
    }

    if (split) hkCpuSplitSimulationIslandJobImpl(island, &header->newSplitIslands);
    havok::MarkTimeListEnd();
    header->exportFinished = 1;
    IslandDoneJob* job = (IslandDoneJob*)jobInOut;
    SetJobHeader(job, kIslandDone, kSpuEnabled, sizeof(IslandDoneJob));
    job->numIslands = 1;
    job->taskHeader = (TaskHeader*)header;
    hkJobQueue_finishAddAndGetNextJob(jobQueue, 0, kHighPriority, jobInOut, 0);
    return 0;
}
