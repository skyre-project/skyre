// havok_ray_cast_jobs.h -- the jobs of the job queue that cast rays and build the trees for them (hkpRayCastQueryJobs.h).
// Names src: HAVOK_SDK, and GUESS where a line says so
#pragma once
#include <stddef.h>
#include <xmmintrin.h>
#include "types/hkJob.h"
#include "types/hkpWorldRayCastCommand.h"
#include "types/hkpWorldRayCastInput.h"

struct hkKdTree;
struct hkKdTreeNode;
struct hkKdTreeProjectedEntry;
struct hkpAabbTree;
struct hkpAabbTree16;
struct hkpBroadPhase;
struct hkpCollidable;
struct hkpProcessCollisionInput;
struct hkpWorldRayCastOutput;
struct hkSemaphoreBusyWait;
struct hkVector4;

enum { kJobTypeRayCastQuery = 3, kSpuEnabled = 1, kSpuDisabled = 2 };  // src: HAVOK_SDK (hkJobType, hkJobSpuType)

// Four rays that run close together, cast at once.
struct hkpWorldRayCastBundleCommand {
    hkpWorldRayCastInput rays[4];                   // 00  src: HAVOK_SDK
    int numActiveRays;                              // C0  src: HAVOK_SDK
    bool stopAfterFirstHit;                         // C4  src: GUESS (low)
    unsigned char _pad_C5[0x3];
    hkpWorldRayCastOutput* results[4];              // C8  src: HAVOK_SDK
    unsigned char _pad_E8[0x8];
    int numResultsOut[4];                           // F0  src: HAVOK_SDK
    bool useCollector;                              // 100  src: GUESS (low)
    unsigned char _pad_101[0xF];
};
static_assert(sizeof(hkpWorldRayCastBundleCommand) == 0x110, "hkpWorldRayCastBundleCommand layout");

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

struct hkpCollisionQueryJobHeader {
    int openJobs;                                   // 00  src: HAVOK_SDK
};

struct hkpRayCastQueryJob : hkJob {
    hkSemaphoreBusyWait* semaphore;                 // 10  src: HAVOK_SDK
    hkpCollisionQueryJobHeader* sharedJobHeader;    // 18  src: HAVOK_SDK
    unsigned* jobDoneFlag;                          // 20  src: HAVOK_SDK
    const hkpProcessCollisionInput* collisionInput; // 28  src: HAVOK_SDK

    hkpRayCastQueryJob(JobSubType subType, unsigned short jobSize) {
        jobSubType = (unsigned char)subType;
        jobType = kJobTypeRayCastQuery;
        jobSpuType = kSpuDisabled;
        size = jobSize;
        threadAffinity = -1;
        semaphore = nullptr;
        jobDoneFlag = nullptr;
    }
};
static_assert(sizeof(hkpRayCastQueryJob) == 0x30, "hkpRayCastQueryJob layout");

struct hkpWorldRayCastJob : hkpRayCastQueryJob {
    int numCommandsPerTask;                         // 30  src: HAVOK_SDK
    hkpWorldRayCastCommand* commands;               // 38  src: HAVOK_SDK
    int numCommands;                                // 40  src: HAVOK_SDK
    hkpWorldRayCastBundleCommand* bundleCommands;// 48  src: HAVOK_SDK
    int numBundleCommands;                          // 50  src: HAVOK_SDK
    const hkpBroadPhase* broadphase;                // 58  src: HAVOK_SDK
    const hkpAabbTree* aabbTree;                    // 60  src: HAVOK_SDK
    const hkpAabbTree16* aabbTree16;                // 68  src: HAVOK_SDK
    const hkKdTree* kdTree;                         // 70  src: HAVOK_SDK
    unsigned char _pad_78[0x8];

    __forceinline hkpWorldRayCastJob(const hkpProcessCollisionInput* input, hkpCollisionQueryJobHeader* header, hkpWorldRayCastCommand* commandArray, int commandCount,
                                     const hkpBroadPhase* broadPhase, hkSemaphoreBusyWait* waiter, int commandsPerTask)
        : hkpRayCastQueryJob(kWorldRayCast, sizeof(hkpWorldRayCastJob)) {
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
static_assert(sizeof(hkpWorldRayCastJob) == 0x80, "hkpWorldRayCastJob layout");

// The entries of a tree in the order they came in, and room for the sorted ones.
struct KdTreeWorkingSet {  // src: LE_MAP (hkKdTreeBuildInput::WorkingSet, name only)
    hkKdTreeProjectedEntry* primitivesIn;           // 00  src: HAVOK_SDK
    hkKdTreeProjectedEntry* primitivesOut;          // 08  src: HAVOK_SDK
};

struct hkpKdTreeBuildDistributedJob : hkpRayCastQueryJob {
    KdTreeWorkingSet workingSet;                    // 30  src: GUESS (medium)
    hkKdTreeNode* treeOut;                          // 40  src: HAVOK_SDK
    hkKdTreeProjectedEntry* projectedEntriesOut;    // 48  src: HAVOK_SDK
    int* branchDepthsOut;                           // 50  src: HAVOK_SDK
    int* subJobSizes;                               // 58  src: HAVOK_SDK
    int numPrimitives;                              // 60  src: HAVOK_SDK
    int nodeArraySize;                              // 64  src: HAVOK_SDK
    int numAvailableEmptyNodes;                     // 68  src: HAVOK_SDK
    unsigned char _pad_6C[0x4];

    explicit hkpKdTreeBuildDistributedJob(hkpCollisionQueryJobHeader* header) : hkpRayCastQueryJob(kKdTreeBuildDistributed, sizeof(hkpKdTreeBuildDistributedJob)) {
        jobSpuType = kSpuEnabled;
        branchDepthsOut = nullptr;
        sharedJobHeader = header;
    }
};
static_assert(sizeof(hkpKdTreeBuildDistributedJob) == 0x70, "hkpKdTreeBuildDistributedJob layout");

struct hkpKdTreeBuildSetupJob : hkpKdTreeBuildDistributedJob {
    const hkpCollidable* const* collidables;        // 70  src: HAVOK_SDK
    hkKdTreeProjectedEntry* entriesOut;             // 78  src: HAVOK_SDK
    int startIndex;                                 // 80  src: HAVOK_SDK
    int endIndex;                                   // 84  src: HAVOK_SDK
    int spawnBuildDistributedJob;                   // 88  src: HAVOK_SDK
    unsigned char _pad_8C[0x4];

    hkpKdTreeBuildSetupJob() : hkpKdTreeBuildDistributedJob(nullptr) {
        spawnBuildDistributedJob = 0;
        jobSubType = kKdTreeBuildSetup;
        size = sizeof(hkpKdTreeBuildSetupJob);
    }
};
static_assert(sizeof(hkpKdTreeBuildSetupJob) == 0x90, "hkpKdTreeBuildSetupJob layout");

struct hkpWorldRayCastWithAutoBundleJob : hkpRayCastQueryJob {
    int* rayIndices;                                // 30  src: HAVOK_SDK
    int octantIndex;                                // 38  src: HAVOK_SDK
    int numIndices;                                 // 3C  src: HAVOK_SDK
    const hkVector4* rayFrom;                       // 40  src: HAVOK_SDK
    const hkVector4* rayTo;                         // 48  src: HAVOK_SDK
    int numRays;                                    // 50  src: HAVOK_SDK
    float angleVariance;                            // 54  src: HAVOK_SDK
    float distanceVariance2;                        // 58  src: HAVOK_SDK
    hkpWorldRayCastOutput* resultBuffer;            // 60  src: HAVOK_SDK
    hkpWorldRayCastCommand* singleCommands;         // 68  src: HAVOK_SDK
    int numSingleCommands;                          // 70  src: HAVOK_SDK
    hkpWorldRayCastBundleCommand* bundledCommands;  // 78  src: HAVOK_SDK
    int numBundledCommands;                         // 80  src: HAVOK_SDK
    const hkpProcessCollisionInput* castCollisionInput;// 88  src: HAVOK_SDK
    hkpCollisionQueryJobHeader* castJobHeader;      // 90  src: HAVOK_SDK
    hkSemaphoreBusyWait* castSemaphore;             // 98  src: HAVOK_SDK
    const hkpBroadPhase* broadPhase;                // A0  src: HAVOK_SDK
    const hkpAabbTree* aabbTree;                    // A8  src: HAVOK_SDK
    const hkpAabbTree16* aabbTree16;                // B0  src: HAVOK_SDK
    const hkKdTree* kdTree;                         // B8  src: HAVOK_SDK
};
static_assert(sizeof(hkpWorldRayCastWithAutoBundleJob) == 0xC0, "hkpWorldRayCastWithAutoBundleJob layout");

struct hkpShapeRayCastJob : hkpRayCastQueryJob {
    int numCommandsPerTask;                         // 30  src: HAVOK_SDK
    void* commands;                                 // 38  src: HAVOK_SDK (hkpShapeRayCastCommand, 0x60 bytes each)
    int numCommands;                                // 40  src: HAVOK_SDK
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(hkpShapeRayCastJob) == 0x48, "hkpShapeRayCastJob layout");

struct hkpKdTreeBuildFastJob : hkpRayCastQueryJob {
    int numPrimitives;                              // 30  src: GUESS (high)
    hkKdTreeNode* treeOut;                          // 38  src: GUESS (high)
    hkKdTreeProjectedEntry* projectedEntriesOut;    // 40  src: GUESS (high)
    int* maxDepthOut;                               // 48  src: GUESS (low)
    int nodeArraySize;                              // 50  src: GUESS (medium)
    int numAvailableEmptyNodes;                     // 54  src: GUESS (medium)
    KdTreeWorkingSet workingSet;                    // 58  src: GUESS (medium)
};
static_assert(sizeof(hkpKdTreeBuildFastJob) == 0x68, "hkpKdTreeBuildFastJob layout");

// Puts jobs into the queue that each project a part of the collidables; the last one is followed by the job that builds the tree.
struct hkpKdTreeBuildCoordinatorJob : hkpKdTreeBuildDistributedJob {
    const hkpCollidable* const* collidables;        // 70  src: GUESS (high)
};
static_assert(sizeof(hkpKdTreeBuildCoordinatorJob) == 0x78, "hkpKdTreeBuildCoordinatorJob layout");

// One of the parts a tree is split into: the entries, what is known of them and where the walk is.
struct KdTreeBranch {
    KdTreeWorkingSet* workingSet;                   // 00  src: GUESS (medium)
    int unk08;                                      // 08
    int unk0C;                                      // 0C
    int unk10;                                      // 10
    int unk14;                                      // 14
    unsigned char _pad_18[0x8];
    __m128 unk20;                                   // 20
    __m128 unk30;                                   // 30
    void* scratch;                                  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    __m128 unk50;                                   // 50
};
static_assert(sizeof(KdTreeBranch) == 0x60, "KdTreeBranch layout");

struct hkpKdTreeBuildDistributedSubJob : hkpRayCastQueryJob {
    hkKdTreeNode* treeOut;                          // 30  src: GUESS (high) (where its nodes start)
    hkKdTreeProjectedEntry* projectedEntriesOut;    // 38  src: GUESS (high)
    int unk40;                                      // 40
    KdTreeWorkingSet workingSet;                    // 48  src: GUESS (medium)
    int unk58;                                      // 58
    int unk5C;                                      // 5C
    __m128 unk60;                                   // 60
    __m128 unk70;                                   // 70
    int* branchDepthOut;                            // 80  src: GUESS (medium)
    int unk88;                                      // 88
    int numAvailableEmptyNodes;                     // 8C  src: GUESS (medium)

    hkpKdTreeBuildDistributedSubJob() : hkpRayCastQueryJob(kKdTreeBuildDistributedSub, sizeof(hkpKdTreeBuildDistributedSubJob)) {
        jobSpuType = kSpuEnabled;
        sharedJobHeader = nullptr;
        branchDepthOut = nullptr;
    }
};
static_assert(sizeof(hkpKdTreeBuildDistributedSubJob) == 0x90, "hkpKdTreeBuildDistributedSubJob layout");
