// name: hkCpuPostCollideJob  // src: HAVOK_SDK (called from a matched function 0.711, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuPostCollideJob(hkpMtThreadStructure &,hkJobQueue *,hkJobQueue::JobQueueEntry &))
// After the threads have collided the pairs of an island: adds up what the new contacts need in the solver, carries out the commands
// that had to wait (adding and removing constraints) and frees the memory of the jobs. Returns the status of the queue.
#include "havok_object.h"
#include "havok_timer_lists.h"
#include "types/hkpSimulationIsland.h"

struct hkJobQueue;
struct hkpWorld;

namespace {
struct MtThreadStructure {  // hkpMtThreadStructure
    hkpWorld* world;  // 00
};
struct SectorResult {  // the results of the collisions of one sector
    clib::hkpConstraintInfo info;       // 00
    unsigned int commandsOffset;        // 10  from here
    unsigned int numCommandBytes;       // 14
};
static_assert(sizeof(clib::hkpConstraintInfo) == 0x10 && offsetof(SectorResult, commandsOffset) == 0x10, "SectorResult layout");
struct AgentSectorHeader {  // hkpAgentSectorHeader
    int numSectors;                     // 00
    unsigned char unk04[0x10 - 4];      // 04
    void* entries;                      // 10
    int numEntries;                     // 18
    unsigned int pad1C;                 // 1C
    SectorResult* sectors[1];           // 20  one for each sector
};
static_assert(offsetof(AgentSectorHeader, sectors) == 0x20, "AgentSectorHeader layout");
struct PostCollideJob {  // hkpPostCollideJob
    unsigned char unk00[0x18];          // 00
    hkpSimulationIsland* island;        // 18
    unsigned char unk20[0x10];          // 20
    AgentSectorHeader* header;          // 30
};
static_assert(offsetof(PostCollideJob, header) == 0x30, "PostCollideJob layout");
}  // namespace

extern "C" void sub_140b58bc0(hkpWorld* self, hkpSimulationIsland* island);  // locks the island for updates of its constraints
extern "C" void sub_140b58c00(hkpWorld* self, hkpSimulationIsland* island);  // and unlocks it
extern "C" void hkPhysicsCommandMachineProcess(hkpWorld* world, const void* commands, int numBytes);  // 1411246c0: hkPhysicsCommandMachineProcess
extern "C" void hkpAgentSectorHeader_deallocate(AgentSectorHeader* self);  // 141107950: deallocate
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* self, const PostCollideJob* oldJob, PostCollideJob* newJob, int waitPolicy);  // 140bf9980: finishJobAndGetNextJob

extern "C" int sub_14110c490(MtThreadStructure* threads, hkJobQueue* queue, PostCollideJob* job) {
    constexpr int kAllJobsFinished = 2;  // hkJobQueue::JobStatus
    constexpr int kPrefetchDistance = 4;
    constexpr int kEntryBytes = 0x10;
    constexpr int kCommandBytes = 0x10;

    havok::MarkTimeList("LtNarrowPhase", "StPostCollide");
    hkpSimulationIsland* island = job->island;
    sub_140b58bc0(threads->world, island);

    const int numSectors = job->header->numSectors;
    for (int i = 0; i < numSectors; ++i) {
        if (i < numSectors - kPrefetchDistance) _mm_prefetch((const char*)job->header->sectors[i + kPrefetchDistance], _MM_HINT_NTA);
        const SectorResult* sector = job->header->sectors[i];
        clib::hkpConstraintInfo& total = island->constraintInfo;
        total.maxSizeOfSchema = total.maxSizeOfSchema > sector->info.maxSizeOfSchema ? total.maxSizeOfSchema : sector->info.maxSizeOfSchema;
        total.sizeOfSchemas += sector->info.sizeOfSchemas;
        total.numSolverResults += sector->info.numSolverResults;
        total.numSolverElemTemps += sector->info.numSolverElemTemps;
        if (sector->numCommandBytes == 0) continue;
        havok::MarkCounter("MinumCmds", sector->numCommandBytes / kCommandBytes);
        hkPhysicsCommandMachineProcess(threads->world, (const char*)&sector->commandsOffset + sector->commandsOffset, sector->numCommandBytes);
    }

    if (job->header->numEntries != 0) {
        void* entries = job->header->entries;
        const int numBytes = job->header->numEntries * kEntryBytes;
        havok::ThreadRouter()->heap->blockFree(entries, numBytes);
    }
    hkpAgentSectorHeader_deallocate(job->header);
    sub_140b58c00(threads->world, island);
    havok::MarkTimeListEnd();
    return queue ? hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0) : kAllJobsFinished;
}
