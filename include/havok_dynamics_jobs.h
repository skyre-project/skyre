// havok_dynamics_jobs.h -- the jobs of a multithreaded physics step as hkJobQueue carries them: every queue entry is 0x100
// bytes, the hkJob header first, then the island the job belongs to and the task header of that island; what follows
// depends on the job's sub type.
// Names src: HAVOK_SDK (hkJob, hkJobQueue::JobQueueEntryInput, JobCreationStatus, JobPriority from hkJobQueue.h);
// the task header and the job bodies are not in the library headers at hand: src: GUESS (confidence: low) for their fields,
// named by what the finish function (141107c50) does with them.
#pragma once
#include <stddef.h>
#include <stdint.h>

namespace havok {
namespace jobs {

struct Job {  // hkJob  src: HAVOK_SDK
    uint8_t subType;         // 00 m_jobSubType
    uint8_t jobType;         // 01 m_jobType (hkJobType)
    uint8_t spuType;         // 02 m_jobSpuType
    uint8_t pad03;
    uint16_t size;           // 04 m_size
    int16_t threadAffinity;  // 06 m_threadAffinity, -1: none
    uint8_t pad08[8];
};
static_assert(sizeof(Job) == 0x10, "hkJob layout");

struct TaskHeader;

struct DynamicsJob : Job {  // hkpDynamicsJob
    uint16_t islandIndex;      // 10
    uint8_t pad12[6];
    void* island;              // 18 hkpSimulationIsland
    TaskHeader* taskHeader;    // 20 hkpBuildJacobianTaskHeader
    void* mtThreadStructure;   // 28 hkpMtThreadStructure
};
static_assert(sizeof(DynamicsJob) == 0x30, "hkpDynamicsJob layout");

struct QueueEntry : DynamicsJob {  // hkJobQueue::JobQueueEntry: room for any job
    uint8_t body[0xD0];  // 30
};
static_assert(sizeof(QueueEntry) == 0x100, "hkJobQueue::JobQueueEntry layout");

struct QueueEntryInput {  // hkJobQueue::JobQueueEntryInput  src: HAVOK_SDK
    uint32_t jobPriority;  // 00 (JobPriority)
    uint8_t pad04[0xC];
    QueueEntry job;        // 10
};
static_assert(offsetof(QueueEntryInput, job) == 0x10, "hkJobQueue::JobQueueEntryInput layout");

enum JobCreationStatus { kJobCreated = 0, kNoJobCreated = 1 };  // hkJobQueue::JobCreationStatus  src: HAVOK_SDK
enum JobPriority { kHighPriority = 0, kLowPriority = 1 };       // hkJobQueue::JobPriority  src: HAVOK_SDK
enum JobSpuType { kSpuDisabled = 1, kSpuEnabled = 2 };          // hkJobSpuType: values as the jobs use them  src: GUESS (low)

// The shared state of one island's step (hkpBuildJacobianTaskHeader). src: GUESS (low) for every field name.
struct TaskHeader {
    int openJobs;                    // 00 jobs of the current stage still running
    int openSecondaryJobs;           // 04 counted down by the 5 / 0xB jobs before the 0xC job is made
    int secondaryActive;             // 08 cleared when a 0xB job had few items
    uint8_t pad0C[0xC];
    uint64_t buffer;                 // 18 the step's buffer (its low half is a base for the offsets below)
    int bufferSize;                  // 20
    uint8_t pad24[4];
    uint8_t isFinished;              // 28
    uint8_t spawnBroadPhaseJob;      // 29
    uint8_t pad2A[6];
    void* finishedList;              // 30 a list of finished blocks (linked through +8)
    uint8_t pad38[8];
    uint64_t solveBuffer;            // 40
    uint64_t solveBufferEnd;         // 48
    uint16_t numSolveJobs;           // 50
    uint16_t numIntegrateJobs;       // 52
    uint8_t pad54[4];
    int schemaEnd;                   // 58
    uint8_t pad5C[4];
    int accumulatorsEnd;             // 60
    uint8_t pad64[4];
    int numSolverResults;            // 68
    int numSolverElemTemps;          // 6C
    uint64_t constraintQueries;      // 70
    uint8_t pad78[8];
    uint16_t numItems;               // 80
    uint8_t pad82[2];
    uint8_t solveInSingleThread;     // 84
    uint8_t spuSolve;                // 85
    uint8_t pad86[0x12];
    void* buildJacobianTasks;        // 98
    int numAllEquiJobs;              // A0
    uint8_t padA4[0xC];
    int numApplyGravityJobs;         // B0
    uint8_t padB4[4];
    void* integrateTasks;            // B8
    uint16_t numIntegrateTasks;      // C0
};
static_assert(offsetof(TaskHeader, buildJacobianTasks) == 0x98 && offsetof(TaskHeader, numIntegrateTasks) == 0xC0, "TaskHeader layout");

// Fills the header and the island part of a new job (the hkpDynamicsJob constructor).
__forceinline void InitJob(DynamicsJob* job, uint8_t subType, uint8_t spuType, uint16_t size, const DynamicsJob& from) {
    *(uint16_t*)&job->subType = subType;  // the job type, 0 (dynamics), goes in with the sub type
    job->spuType = spuType;
    job->size = size;
    job->threadAffinity = -1;
    job->islandIndex = from.islandIndex;
    job->island = from.island;
    job->taskHeader = from.taskHeader;
    job->mtThreadStructure = from.mtThreadStructure;
}

}  // namespace jobs
}  // namespace havok

// spawnBuildJacobiansJobs (src: LE_MAP)
extern "C" void spawnBuildJacobiansJobs(const havok::jobs::DynamicsJob* job, havok::jobs::TaskHeader* taskHeader, void* queue, void* data,
                              havok::jobs::QueueEntryInput* newJob);
