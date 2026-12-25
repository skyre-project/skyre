// name: hkpJobQueueUtils::finishIntegrateJob  // src: LE_MAP (?finishIntegrateJob@hkpJobQueueUtils@@SA?AW4JobCreationStatus@hkJobQueue@@AAV3@PAUDynamicData@3@ABUJobQueueEntry@3@AAUJobQueueEntryInput@3@@Z: the finish function RegisterPhysicsJobs (1410e4a20) gives the dynamics jobs, beside popIntegrateJob 1411079e0)
// sub_141107c50: A thread has finished a job of an island's step. When it was the last open job of its stage, the job of
// the next stage is made in newJob (build Jacobians, solve, integrate, the secondary jobs, the collide jobs that follow)
// and the task header waits for the jobs of that stage. Returns hkJobQueue::JOB_CREATED or NO_JOB_CREATED.
#include "havok_dynamics_jobs.h"

using namespace havok::jobs;

extern "C" long long hkJobQueue_addJobQueueLocked(void* queue, void* data, const Job* job, int priority);  // 140bf9770: hkJobQueue::addJobQueueLocked

namespace {

// The bodies of the jobs this function reads or makes.  src: GUESS (confidence: low) for the field names
struct BufferJob : DynamicsJob {  // sub type 6
    uint64_t buffer;                    // 30
    int bufferSize;                     // 38
    int schemaOffset;                   // 3C
    int accumulatorsOffset;             // 40
    int accumulatorsEnd;                // 44
    int numSolverResults;               // 48
    int numSolverElemTemps;             // 4C
};
static_assert(sizeof(BufferJob) == 0x50, "BufferJob layout");

struct RangeJob : DynamicsJob {  // sub types 7 and 9
    uint64_t begin;                     // 30
    uint64_t end;                       // 38
    int step;                           // 40 (sub type 9)
    uint8_t isLastStep;                 // 44 (sub type 9)
};

struct Block {  // what an integrate job walks through
    uint8_t pad00[0x32];
    uint16_t numIntegrateTasks;  // 32
    uint8_t pad34[4];
    void* nextTasks;  // 38
};

struct IntegrateJob : DynamicsJob {  // sub type 8
    int step;                           // 30
    int numSteps;                       // 34
    int index;                          // 38
    uint8_t pad3C[4];
    void* tasks;  // 40 (as the job is queued: the Block it came from)
    uint8_t pad48[8];
};
static_assert(sizeof(IntegrateJob) == 0x50, "IntegrateJob layout");

struct ItemsJob : DynamicsJob {  // sub type 0xB
    void* tasks;  // 30
    uint8_t pad38[0x18];
    uint64_t buffer;                    // 50
    uint16_t numItems;                  // 58
    uint16_t firstItem;                 // 5A
    int numThreads;                     // 5C
    uint8_t isDone;                     // 60
};

struct CounterJob : DynamicsJob {  // sub type 0xC
    uint16_t one;  // 30
};

struct Counted {  // what a 0xA / 0xD job points at
    int isFinished;                     // 00
    int openJobs;                       // 04
    void* next;                         // 08 the task header's list of finished ones
    uint8_t pad10[8];
    Counted* finished;  // 18 (of the 0xA job's object)
};

struct ObjectJob : DynamicsJob {  // sub types 0xA, 0xD, 0xF, 0x10, 0x11
    Counted* object;  // 30
};

struct CollideJob : DynamicsJob {  // sub types 0xE, 0xF, 0x13, 0x14
    void* object;                       // 30
    uint16_t index;                     // 38
    uint16_t first;                     // 3A
    uint16_t count;                     // 3C
    uint8_t isFirst;                    // 3E
    uint8_t pad3F;
    void* list;  // 40
    uint8_t pad48[8];
    uint64_t pair[2];                   // 50
    void* extra;                        // 60
    uint16_t flags;                     // 68
};
static_assert(offsetof(CollideJob, flags) == 0x68, "CollideJob layout");

enum SubType {  // src: GUESS (confidence: low)
    kBroadPhase = 3,
    kBuildJacobians = 4,
    kSecondary = 5,
    kSolveConstraints = 6,
    kSolveBuffer = 7,
    kIntegrate = 8,
    kIntegrateRange = 9,
    kFinishList = 0xA,
    kItems = 0xB,
    kAfterSecondary = 0xC,
    kAfterCollide = 0x11,
    kCollideNext = 0xF,
    kCollideFirst = 0x14,
    kCollideType = 0x13,
};

__forceinline QueueEntry* Next(QueueEntryInput* newJob) { return &newJob->job; }

// The 0xC job, once the secondary jobs counted down `done`.
__forceinline int AfterSecondary(const DynamicsJob& job, QueueEntryInput* newJob, int done) {
    TaskHeader* const header = job.taskHeader;
    if ((header->openSecondaryJobs -= done) != 0) return kNoJobCreated;
    if (CounterJob* const next = (CounterJob*)Next(newJob)) {
        TaskHeader* const header2 = job.taskHeader;
        InitJob(next, kAfterSecondary, kSpuEnabled, 0x40, job);
        next->taskHeader = header2;
        next->one = 1;
    }
    newJob->jobPriority = kHighPriority;
    return kJobCreated;
}

// The collide jobs 0xE and 0x13 make the next part of the same work.
__forceinline void CollideFrom(CollideJob* next, const CollideJob& job, uint8_t subType) {
    const uint16_t count = job.count;
    const uint16_t first = job.first;
    void* const list = job.list;
    InitJob(next, subType, kSpuDisabled, 0x70, job);
    next->pair[0] = job.pair[0];
    next->pair[1] = job.pair[1];
    next->object = nullptr;
    next->index = 0;
    next->list = list;
    next->first = first;
    next->count = count;
    next->isFirst = 1;
    next->extra = nullptr;
}
}  // namespace

extern "C" int sub_141107c50(void* queue /* src: LE_MAP */, void* data /* src: LE_MAP */, const DynamicsJob* job /* src: LE_MAP */,
                             QueueEntryInput* newJob /* src: LE_MAP */) {
    TaskHeader* const header = job->taskHeader;
    switch (job->subType) {
    case 1:
    case 2:
        if (--header->openJobs != 0) return kNoJobCreated;
        if (header->numApplyGravityJobs > 0) {
            if (DynamicsJob* const next = Next(newJob)) InitJob(next, kBroadPhase, kSpuEnabled, sizeof(DynamicsJob), *job);
            newJob->jobPriority = kHighPriority;
            return kJobCreated;
        }
        spawnBuildJacobiansJobs(job, header, queue, data, newJob);
        return kJobCreated;
    case 3:
        spawnBuildJacobiansJobs(job, header, queue, data, newJob);
        return kJobCreated;
    case 4: {
        if (--header->openJobs != 0) return kNoJobCreated;
        DynamicsJob* next = Next(newJob);
        if (header->solveInSingleThread) {
            if (next) {
                BufferJob* const solve = (BufferJob*)next;
                InitJob(solve, kSolveConstraints, kSpuDisabled, sizeof(BufferJob), *job);
                const uint64_t buffer = header->buffer;
                solve->buffer = buffer;
                const int base = (int)buffer;
                solve->schemaOffset = (int)(uint32_t)*(const uint64_t*)&header->solveBuffer - base;
                solve->accumulatorsOffset = header->schemaEnd - base;
                solve->accumulatorsEnd = header->accumulatorsEnd - base;
                solve->bufferSize = header->bufferSize;
                solve->numSolverResults = header->numSolverResults;
                solve->numSolverElemTemps = header->numSolverElemTemps;
            } else {
                next = nullptr;
            }
            newJob->jobPriority = kHighPriority;
            newJob->job.spuType = (header->spuSolve != 0) + 1;
        } else {
            if (next) {
                RangeJob* const solve = (RangeJob*)next;
                InitJob(solve, kSolveBuffer, kSpuDisabled, 0x40, *job);
                solve->begin = header->solveBuffer;
                solve->end = header->solveBufferEnd;
            } else {
                next = nullptr;
            }
            newJob->jobPriority = kHighPriority;
            newJob->job.spuType = kSpuDisabled;
            header->openJobs = header->numSolveJobs;
        }
        if (header->spawnBroadPhaseJob) {
            DynamicsJob broadPhase;
            *(uint16_t*)&broadPhase.subType = kSecondary;
            broadPhase.size = sizeof(DynamicsJob);
            broadPhase.islandIndex = next->islandIndex;
            broadPhase.island = next->island;
            broadPhase.taskHeader = next->taskHeader;
            broadPhase.mtThreadStructure = next->mtThreadStructure;
            broadPhase.spuType = kSpuEnabled;
            broadPhase.threadAffinity = -1;
            hkJobQueue_addJobQueueLocked(queue, data, &broadPhase, kHighPriority);
        }
        return kJobCreated;
    }
    case 5:
        return AfterSecondary(*job, newJob, 1);
    case 6:
        header->isFinished = 1;
        return kNoJobCreated;
    case 7:
        if (--header->openJobs != 0) return kNoJobCreated;
        if (IntegrateJob* const next = (IntegrateJob*)Next(newJob)) {
            InitJob(next, kIntegrate, kSpuDisabled, sizeof(IntegrateJob), *job);
            next->tasks = header->integrateTasks;
            next->step = 0;
            next->index = 0;
        }
        newJob->jobPriority = kHighPriority;
        newJob->job.spuType = kSpuDisabled;
        header->openJobs = header->numIntegrateTasks;
        return kJobCreated;
    case 8: {
        if (--header->openJobs != 0) return kNoJobCreated;
        const IntegrateJob& integrate = *(const IntegrateJob*)job;
        int openJobs = ((const Block*)integrate.tasks)->numIntegrateTasks;
        if (openJobs != 0) {
            if (IntegrateJob* const next = (IntegrateJob*)Next(newJob)) {
                InitJob(next, kIntegrate, kSpuDisabled, sizeof(IntegrateJob), *job);
                *next = integrate;
                next->tasks = ((const Block*)integrate.tasks)->nextTasks;
            }
        } else if ((unsigned)(integrate.index + 1) < (unsigned)integrate.numSteps) {
            IntegrateJob* next = (IntegrateJob*)Next(newJob);
            if (next) {
                InitJob(next, kIntegrate, kSpuDisabled, sizeof(IntegrateJob), *job);
                *next = integrate;
                next->tasks = ((const Block*)integrate.tasks)->nextTasks;
            } else {
                next = nullptr;
            }
            ++next->index;
            next->tasks = header->integrateTasks;
            openJobs = header->numIntegrateTasks;
        } else {
            if (RangeJob* const next = (RangeJob*)Next(newJob)) {
                InitJob(next, kIntegrateRange, kSpuDisabled, 0x50, *job);
                next->begin = header->solveBuffer;
                next->end = header->solveBufferEnd;
                next->step = integrate.step;
                next->isLastStep = 0;
            }
            openJobs = header->numIntegrateJobs;
        }
        newJob->jobPriority = kHighPriority;
        newJob->job.spuType = kSpuDisabled;
        header->openJobs = openJobs;
        return kJobCreated;
    }
    case 9: {
        if (--header->openJobs != 0) return kNoJobCreated;
        const RangeJob& range = *(const RangeJob*)job;
        if (!range.isLastStep) {
            if (IntegrateJob* const next = (IntegrateJob*)Next(newJob)) {
                InitJob(next, kIntegrate, kSpuDisabled, sizeof(IntegrateJob), *job);
                next->tasks = header->integrateTasks;
                next->index = 0;
                next->step = range.step + 1;
            }
            const int openJobs = header->numIntegrateTasks;
            newJob->jobPriority = kHighPriority;
            newJob->job.spuType = kSpuDisabled;
            header->openJobs = openJobs;
            return kJobCreated;
        }
        if (ItemsJob* const next = (ItemsJob*)Next(newJob)) {
            InitJob(next, kItems, kSpuEnabled, 0x70, *job);
            next->tasks = header->integrateTasks;
            next->firstItem = 0;
            next->numItems = header->numItems;
            next->buffer = header->buffer;
            next->isDone = 0;
        }
        const int openJobs = header->numAllEquiJobs;
        newJob->jobPriority = kHighPriority;
        newJob->job.spuType = kSpuDisabled;
        header->openJobs = openJobs;
        return kJobCreated;
    }
    case 10: {
        --header->openJobs;
        Counted* const finished = ((const ObjectJob*)job)->object->finished;
        if (finished->isFinished != 0) {
            finished->next = header->finishedList;
            header->finishedList = finished;
        }
        if (header->openJobs == 0) header->isFinished = 1;
        return kNoJobCreated;
    }
    case 11: {
        const ItemsJob& items = *(const ItemsJob*)job;
        if (items.numThreads <= 5) header->secondaryActive = 0;
        return AfterSecondary(*job, newJob, ((unsigned)(items.numItems - 1) >> 7) + 1);
    }
    case 13:
    case 15:
    case 16: {
        Counted* const object = ((const ObjectJob*)job)->object;
        if (!object || --object->openJobs != 0) return kNoJobCreated;
        if (ObjectJob* const next = (ObjectJob*)Next(newJob)) {
            InitJob(next, kAfterCollide, kSpuEnabled, 0x40, *job);
            next->islandIndex = job->islandIndex;
            next->object = ((const ObjectJob*)job)->object;
        }
        newJob->jobPriority = kHighPriority;
        return kJobCreated;
    }
    case 14:
        if (CollideJob* const next = (CollideJob*)Next(newJob)) {
            const CollideJob& collide = *(const CollideJob*)job;
            CollideFrom(next, collide, kCollideNext);
            next->islandIndex = job->islandIndex;
            next->jobType = kCollideType;
            next->spuType = job->spuType;
            next->object = collide.object;
            next->flags = collide.flags;
            next->taskHeader = collide.taskHeader;
            next->index = collide.index;
            next->extra = collide.extra;
        }
        newJob->jobPriority = kHighPriority;
        return kJobCreated;
    case 19:
        if (CollideJob* const next = (CollideJob*)Next(newJob)) {
            const CollideJob& collide = *(const CollideJob*)job;
            CollideFrom(next, collide, kCollideFirst);
            next->jobType = 1;
            next->islandIndex = job->islandIndex;
            *(uint8_t*)&next->flags = *(const uint8_t*)&collide.flags;
            next->spuType = job->spuType;
            next->jobType = kCollideType;
            next->object = collide.object;
            next->taskHeader = collide.taskHeader;
            next->index = collide.index;
            next->extra = collide.extra;
        }
        newJob->jobPriority = kHighPriority;
        return kJobCreated;
    default:
        return kNoJobCreated;
    }
}
