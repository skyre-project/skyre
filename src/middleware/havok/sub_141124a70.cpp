// name: hkpRayCastQueryJobQueueUtils::finishRayCastQueryJob  // src: GUESS (confidence: medium) (by the job kind counts down its shared counter and tells the waiter, or passes the next part on; stored beside popRayCastQueryJob)
// locals: src: GUESS (confidence: medium) (named from their use)
// After a ray cast job is done: counts down the jobs still open and tells the waiter when none is left. The job that prepares
// the building of a kd-tree is followed by the job that builds it, the one that sorts rays into bundles by the job that casts them.
#include <stddef.h>
#include "types/hkJobQueue__JobQueueEntryInput.h"

struct hkKdTree;
struct hkKdTreeNode;
struct hkKdTreeProjectedEntry;
struct hkpBroadPhase;
struct hkpCollidable;
struct hkpProcessCollisionInput;
struct hkpWorldRayCastOutput;
struct hkVector4;

namespace {
struct Place {  // where to build a job
    void* memory;
};
}
inline void* operator new(size_t, Place place) noexcept {
    return place.memory;
}
inline void operator delete(void*, Place) noexcept {}

namespace {
struct SemaphoreBusyWait;
struct AabbTree;
struct AabbTree16;
struct WorldRayCastCommand;
struct WorldRayCastBundleCommand;

enum { kJobTypeRayCastQuery = 3, kSpuEnabled = 1, kSpuDisabled = 2 };  // src: HAVOK_SDK (hkJobType, hkJobSpuType)

enum JobSubType {  // src: HAVOK_SDK (hkpRayCastQueryJob::JobSubType)
    kShapeRayCast = 0,
    kWorldRayCast = 1,
    kKdTreeBuildFast = 2,
    kKdTreeBuildDistributed = 3,
    kKdTreeBuildDistributedSub = 4,
    kKdTreeBuildSetup = 5,
    kKdTreeBuildCoordinator = 6,
    kWorldRayCastWithAutoBundle = 7,
};

struct JobHeader {
    int openJobs;                              // 00  src: HAVOK_SDK
};

struct RayCastQueryJob : hkJob {  // hkpRayCastQueryJob
    SemaphoreBusyWait* semaphore;              // 10  src: HAVOK_SDK
    JobHeader* sharedJobHeader;                // 18  src: HAVOK_SDK
    unsigned* jobDoneFlag;                     // 20  src: HAVOK_SDK
    const hkpProcessCollisionInput* collisionInput;// 28  src: HAVOK_SDK

    RayCastQueryJob(JobSubType subType, unsigned short jobSize) {
        *(unsigned short*)&jobSubType = (unsigned short)(subType | kJobTypeRayCastQuery << 8);  // the two kinds in one store
        jobSpuType = kSpuDisabled;
        size = jobSize;
        threadAffinity = -1;
        semaphore = nullptr;
        jobDoneFlag = nullptr;
    }
};
static_assert(sizeof(RayCastQueryJob) == 0x30, "RayCastQueryJob layout");

struct WorldRayCastJob : RayCastQueryJob {  // hkpWorldRayCastJob
    int numCommandsPerTask;                    // 30  src: HAVOK_SDK
    const WorldRayCastCommand* commands;       // 38  src: HAVOK_SDK
    int numCommands;                           // 40  src: HAVOK_SDK
    const WorldRayCastBundleCommand* bundleCommands;// 48  src: HAVOK_SDK
    int numBundleCommands;                     // 50  src: HAVOK_SDK
    const hkpBroadPhase* broadphase;           // 58  src: HAVOK_SDK
    const AabbTree* aabbTree;                  // 60  src: HAVOK_SDK
    const AabbTree16* aabbTree16;              // 68  src: HAVOK_SDK
    const hkKdTree* kdTree;                    // 70  src: HAVOK_SDK
    unsigned char _pad_78[0x8];

    WorldRayCastJob(const hkpProcessCollisionInput* input, JobHeader* header, const WorldRayCastCommand* commandArray, int commandCount,
                    const hkpBroadPhase* broadPhase, SemaphoreBusyWait* waiter, int commandsPerTask)
        : RayCastQueryJob(kWorldRayCast, sizeof(WorldRayCastJob)) {
        jobSpuType = kSpuEnabled;
        collisionInput = input;
        sharedJobHeader = header;
        numCommandsPerTask = commandsPerTask;
        semaphore = waiter;
        commands = commandArray;
        numCommands = commandCount;
        broadphase = broadPhase;
        sharedJobHeader->openJobs = numCommands == 0 ? 1 : (numCommands - 1) / commandsPerTask + 1;
        aabbTree = nullptr;
        aabbTree16 = nullptr;
        kdTree = nullptr;
        bundleCommands = nullptr;
        numBundleCommands = 0;
    }
};
static_assert(sizeof(WorldRayCastJob) == 0x80, "WorldRayCastJob layout");

struct KdTreeBuildDistributedJob : RayCastQueryJob {  // hkpKdTreeBuildDistributedJob
    hkKdTreeProjectedEntry* primitivesIn;      // 30  src: HAVOK_SDK
    hkKdTreeProjectedEntry* primitivesOut;     // 38  src: HAVOK_SDK
    hkKdTreeNode* treeOut;                     // 40  src: HAVOK_SDK
    hkKdTreeProjectedEntry* projectedEntriesOut;// 48  src: HAVOK_SDK
    int* branchDepthsOut;                      // 50  src: HAVOK_SDK
    int* subJobSizes;                          // 58  src: HAVOK_SDK
    int numPrimitives;                         // 60  src: HAVOK_SDK
    int nodeArraySize;                         // 64  src: HAVOK_SDK
    int numAvailableEmptyNodes;                // 68  src: HAVOK_SDK
    unsigned char _pad_6C[0x4];

    explicit KdTreeBuildDistributedJob(JobHeader* header) : RayCastQueryJob(kKdTreeBuildDistributed, sizeof(KdTreeBuildDistributedJob)) {
        jobSpuType = kSpuEnabled;
        branchDepthsOut = nullptr;
        sharedJobHeader = header;
    }
};
static_assert(sizeof(KdTreeBuildDistributedJob) == 0x70, "KdTreeBuildDistributedJob layout");

struct KdTreeBuildSetupJob : KdTreeBuildDistributedJob {  // hkpKdTreeBuildSetupJob
    const hkpCollidable* const* collidables;   // 70  src: HAVOK_SDK
    hkKdTreeProjectedEntry* entriesOut;        // 78  src: HAVOK_SDK
    int startIndex;                            // 80  src: HAVOK_SDK
    int endIndex;                              // 84  src: HAVOK_SDK
    int spawnBuildDistributedJob;              // 88  src: HAVOK_SDK
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(KdTreeBuildSetupJob) == 0x90, "KdTreeBuildSetupJob layout");

struct WorldRayCastWithAutoBundleJob : RayCastQueryJob {  // hkpWorldRayCastWithAutoBundleJob
    int* rayIndices;                           // 30  src: HAVOK_SDK
    int octantIndex;                           // 38  src: HAVOK_SDK
    int numIndices;                            // 3C  src: HAVOK_SDK
    const hkVector4* rayFrom;                  // 40  src: HAVOK_SDK
    const hkVector4* rayTo;                    // 48  src: HAVOK_SDK
    int numRays;                               // 50  src: HAVOK_SDK
    float angleVariance;                       // 54  src: HAVOK_SDK
    float distanceVariance2;                   // 58  src: HAVOK_SDK
    hkpWorldRayCastOutput* resultBuffer;       // 60  src: HAVOK_SDK
    WorldRayCastCommand* singleCommands;       // 68  src: HAVOK_SDK
    int numSingleCommands;                     // 70  src: HAVOK_SDK
    WorldRayCastBundleCommand* bundledCommands;// 78  src: HAVOK_SDK
    int numBundledCommands;                    // 80  src: HAVOK_SDK
    const hkpProcessCollisionInput* castCollisionInput;// 88  src: HAVOK_SDK
    JobHeader* castJobHeader;                  // 90  src: HAVOK_SDK
    SemaphoreBusyWait* castSemaphore;          // 98  src: HAVOK_SDK
    const hkpBroadPhase* broadPhase;           // A0  src: HAVOK_SDK
    const AabbTree* aabbTree;                  // A8  src: HAVOK_SDK
    const AabbTree16* aabbTree16;              // B0  src: HAVOK_SDK
    const hkKdTree* kdTree;                    // B8  src: HAVOK_SDK
};
static_assert(sizeof(WorldRayCastWithAutoBundleJob) == 0xC0, "WorldRayCastWithAutoBundleJob layout");

enum JobCreationStatus { kJobCreated = 0, kNoJobCreated = 1 };  // src: HAVOK_SDK (hkJobQueue::JobCreationStatus)
enum JobPriority { kLowPriority = 0, kHighPriority = 1 };  // src: HAVOK_SDK (hkJobQueue::JobPriority)
}  // namespace

extern "C" void hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(const RayCastQueryJob* job, void*);  // 141124cc0

extern "C" int sub_141124a70(void* self, void* queue /* src: GUESS (medium) */, const RayCastQueryJob* job /* src: HAVOK_SDK */, hkJobQueue__JobQueueEntryInput* newJob /* src: HAVOK_SDK */) {
    JobHeader* header = job->sharedJobHeader;  // src: GUESS (high)
    switch (job->jobSubType) {
    case kShapeRayCast:
    case kWorldRayCast:
    case kKdTreeBuildDistributedSub:
        if (--header->openJobs == 0)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kKdTreeBuildFast:
        hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kKdTreeBuildDistributed:
        // so few primitives make no further jobs
        if (((const KdTreeBuildDistributedJob*)job)->numPrimitives < 8)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kKdTreeBuildSetup: {
        const KdTreeBuildSetupJob* setup = (const KdTreeBuildSetupJob*)job;  // src: GUESS (high)
        if (header)
            --header->openJobs;
        if (!setup->spawnBuildDistributedJob) {
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
            return kNoJobCreated;
        }
        if (header->openJobs)
            return kNoJobCreated;
        KdTreeBuildDistributedJob& build = (KdTreeBuildDistributedJob&)newJob->job;  // src: GUESS (high)
        new (Place{&build}) KdTreeBuildDistributedJob(setup->sharedJobHeader);
        newJob->jobPriority = kLowPriority;
        build.sharedJobHeader = setup->sharedJobHeader;
        build.collisionInput = setup->collisionInput;
        build.semaphore = setup->semaphore;
        build.primitivesIn = setup->primitivesIn;
        build.primitivesOut = setup->primitivesOut;
        build.numPrimitives = setup->numPrimitives;
        build.treeOut = setup->treeOut;
        build.projectedEntriesOut = setup->projectedEntriesOut;
        build.branchDepthsOut = setup->branchDepthsOut;
        build.nodeArraySize = setup->nodeArraySize;
        build.subJobSizes = setup->subJobSizes;
        build.numAvailableEmptyNodes = setup->numAvailableEmptyNodes;
        return kJobCreated;
    }
    case kKdTreeBuildCoordinator:
        if (header->openJobs == 0)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kWorldRayCastWithAutoBundle: {
        const WorldRayCastWithAutoBundleJob* bundler = (const WorldRayCastWithAutoBundleJob*)job;  // src: GUESS (high)
        WorldRayCastJob& cast = (WorldRayCastJob&)newJob->job;  // src: GUESS (high)
        new (Place{&cast}) WorldRayCastJob(bundler->castCollisionInput, bundler->castJobHeader, bundler->singleCommands,
                                           bundler->numSingleCommands, bundler->broadPhase, bundler->castSemaphore, 64);
        cast.aabbTree = bundler->aabbTree;
        cast.aabbTree16 = bundler->aabbTree16;
        cast.kdTree = bundler->kdTree;
        cast.bundleCommands = bundler->bundledCommands;
        cast.numBundleCommands = bundler->numBundledCommands;
        newJob->jobPriority = kHighPriority;
        newJob->job.jobSpuType = kSpuEnabled;
        return kJobCreated;
    }
    default:
        return kNoJobCreated;
    }
}
