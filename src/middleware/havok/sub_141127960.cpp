// name: hkCpuKdTreeBuildFastDistributedJob  // src: LE_MAP (matched by unique string "TtCpuKdTreeBuildFastDistributed")
// sub_141127960: the job that builds a kd-tree for the broadphase / ray casts. With fewer than 8 primitives it builds the
// whole tree here (buildTree) and reports the node count for all four quarters. Otherwise sub_14115f3a0 builds the
// top of the tree and splits the primitives into four subtrees, and four sub jobs (one per subtree, each with a quarter
// of the node budget; the last takes the rest) go into the job queue. Then it finishes this job and takes the next.
#include <xmmintrin.h>
#include "havok_timer.h"
#include "types/hkJob.h"
#include "global_names.h"  // global names

struct hkJobQueue;
struct hkJobQueue__DynamicData;

namespace {
struct Struct_141127960_workingSet {  // hkKdTreeBuildInput::WorkingSet (buildTree's first parameter)  src: LE_MAP (name only)
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141127960_workingSet) == 0x10, "Struct_141127960_workingSet layout");

struct Struct_141127960_job {  // this job
    hkJob header;                       // 00
    void* unk10;                        // 10 passed on to the sub jobs
    int* subJobsLeft;                   // 18
    unsigned char _pad_20[0x10];
    Struct_141127960_workingSet workingSet;  // 30
    unsigned long long* nodes;               // 40 hkKdTreeNode (8 bytes each)
    void* projectedEntries;                  // 48
    int* nodeCounts;                         // 50 null, or one per quarter
    int* subtreeSizes;                       // 58 one per quarter
    int numPrimitives;                       // 60
    int unk64;                               // 64
    int nodeBudget;                          // 68
};
static_assert(offsetof(Struct_141127960_job, nodeBudget) == 0x68, "Struct_141127960_job layout");

struct Struct_141127960_item {  // 16 bytes sub_14115f3a0 leaves for each subtree
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

struct Struct_141127960_subtree {  // one quarter of the tree, as sub_14115f3a0 splits it
    Struct_141127960_item* item;        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x8];
    __m128 unk20;                       // 20
    __m128 unk30;                       // 30
    unsigned char _pad_40[0x10];
    __m128 unk50;  // 50
};
static_assert(sizeof(Struct_141127960_subtree) == 0x60, "Struct_141127960_subtree layout");

struct Struct_141127960_split {  // sub_14115f3a0's last argument
    unsigned short boundsMin[3];  // 00  src: GUESS (low)
    unsigned short _pad_06[3];
    unsigned short boundsMax[3];  // 0C  src: GUESS (low)
};

struct Struct_141127960_subJob {  // the job of one subtree
    hkJob header;                       // 00
    void* unk10;                        // 10
    int* subJobsLeft;                   // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    unsigned long long* nodes;          // 30 where its nodes start
    void* projectedEntries;             // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    Struct_141127960_item item;         // 48
    int unk58;                          // 58
    int unk5C;                          // 5C
    __m128 unk60;                       // 60
    __m128 unk70;                       // 70
    int* nodeCount;                     // 80
    int unk88;                          // 88
    int nodeBudget;                     // 8C
};
static_assert(sizeof(Struct_141127960_subJob) == 0x90, "Struct_141127960_subJob layout");

typedef Struct_141127960_job Job;
typedef Struct_141127960_subJob SubJob;
typedef Struct_141127960_subtree Subtree;

constexpr int kNumSubtrees = 4;

__forceinline void ConstructSubJob(SubJob* job) {
    job->header.jobSubType = 4;  // src: GUESS (high) (the values retail writes)
    job->header.jobType = 3;
    job->header.jobSpuType = 2;
    job->header.size = sizeof(SubJob);
    job->header.threadAffinity = -1;
    job->unk10 = nullptr;
    job->unk20 = nullptr;
    job->header.jobSpuType = 1;
    job->subJobsLeft = nullptr;
    job->nodeCount = nullptr;
}
}  // namespace

extern "C" __m128 DAT_14325b880;
extern "C" void hkKdTreeBuildingUtils_buildTree(Struct_141127960_workingSet* workingSet, unsigned long long* nodes, void* projectedEntries,
                                                int a4, int numPrimitives, int nodeBudget, int* nodeCountOut);  // hkKdTreeBuildingUtils::buildTree
extern "C" void hkKdTreeBuilder_splitTreeBuilding(Struct_141127960_workingSet* workingSet, unsigned long long* nodes, int a3, int numPrimitives,
                                                  Subtree* subtrees, int* subtreeSizes, Struct_141127960_split* split);  // builds the top, splits in four  src: GUESS (medium)
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(hkJobQueue* queue);  // 140bf9f60: hkJobQueue::lockQueue
extern "C" long long hkJobQueue_addJobQueueLocked(hkJobQueue* queue, hkJobQueue__DynamicData* data, const hkJob* job, int priority);  // 140bf9770: hkJobQueue::addJobQueueLocked
extern "C" void hkJobQueue_unlockQueue(hkJobQueue* queue, hkJobQueue__DynamicData* data);  // 140bf9f80: hkJobQueue::unlockQueue  src: GUESS (high)
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* queue, const void* oldJob, void* jobOut, int waitStatus);  // 140bf9980: hkJobQueue::finishJobAndGetNextJob

extern "C" int sub_141127960(hkJobQueue* queue /* src: LE_MAP */, Job* job /* src: LE_MAP (JobQueueEntry&) */) {
    havok::TimerScope timer("TtCpuKdTreeBuildFastDistributed");
    alignas(16) Struct_141127960_workingSet workingSet = job->workingSet;
    const int numPrimitives = job->numPrimitives;
    if (numPrimitives < 8) {
        int nodeCount;
        hkKdTreeBuildingUtils_buildTree(&workingSet, job->nodes, job->projectedEntries, job->unk64, numPrimitives, job->nodeBudget, &nodeCount);
        if (int* counts = job->nodeCounts) {
            counts[0] = nodeCount;
            counts[1] = nodeCount;
            counts[2] = nodeCount;
            counts[3] = nodeCount;
        }
    } else {
        Struct_141127960_split split;
        split.boundsMin[0] = 0;
        split.boundsMin[1] = 0;
        split.boundsMin[2] = 0;
        split.boundsMax[0] = 0xFFFF;
        split.boundsMax[1] = 0xFFFF;
        split.boundsMax[2] = 0xFFFF;
        alignas(16) Struct_141127960_item items[kNumSubtrees];
        alignas(16) Subtree subtrees[kNumSubtrees];
        for (int i = 0; i < kNumSubtrees; ++i) {
            subtrees[i].unk0C = -1;
            subtrees[i].unk50 = g_InitMovemaskLaneMaskTable_vector;
        }
        for (int i = 0; i < kNumSubtrees; ++i)
            subtrees[i].item = &items[i];
        hkKdTreeBuilder_splitTreeBuilding(&workingSet, job->nodes, job->unk64, numPrimitives, subtrees, job->subtreeSizes, &split);

        alignas(16) SubJob subJobs[kNumSubtrees];
        for (int i = 0; i < kNumSubtrees; ++i)
            ConstructSubJob(&subJobs[i]);
        const int quarter = job->nodeBudget / kNumSubtrees;
        int firstNode = 8;
        for (int i = 0; i < kNumSubtrees; ++i) {
            SubJob& subJob = subJobs[i];
            const Subtree& subtree = subtrees[i];
            subJob.subJobsLeft = job->subJobsLeft;
            subJob.item = *subtree.item;
            subJob.unk40 = subtree.unk08;
            subJob.unk88 = subtree.unk0C;
            subJob.unk58 = subtree.unk10;
            subJob.unk5C = subtree.unk14;
            subJob.unk10 = job->unk10;
            subJob.projectedEntries = job->projectedEntries;
            subJob.unk60 = subtree.unk20;
            subJob.unk70 = subtree.unk30;
            subJob.nodeCount = job->nodeCounts ? job->nodeCounts + i : nullptr;
            subJob.nodes = job->nodes + firstNode;
            job->subtreeSizes[i] += quarter + (quarter & 1);
            firstNode += job->subtreeSizes[i];
            subJob.nodeBudget = quarter;
        }
        subJobs[kNumSubtrees - 1].nodeBudget = job->nodeBudget - 3 * quarter;
        *job->subJobsLeft = kNumSubtrees;

        hkJobQueue__DynamicData* data = hkJobQueue_lockQueue(queue);
        for (int i = 0; i < kNumSubtrees; ++i)
            hkJobQueue_addJobQueueLocked(queue, data, &subJobs[i].header, 0);
        hkJobQueue_unlockQueue(queue, data);
    }
    return hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
}
