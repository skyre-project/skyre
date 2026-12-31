// name: hkCpuKdTreeBuildFastDistributedJob  // src: LE_MAP (matched by unique string "TtCpuKdTreeBuildFastDistributed")
// sub_141127960: the job that builds a kd-tree for the broadphase / ray casts. With fewer than 8 primitives it builds the
// whole tree here (buildTree) and reports its depth for all four quarters. Otherwise sub_14115f3a0 builds the
// top of the tree and splits the primitives into four subtrees, and four sub jobs (one per subtree, each with a quarter
// of the node budget; the last takes the rest) go into the job queue. Then it finishes this job and takes the next.
#include <xmmintrin.h>
#include "havok_ray_cast_jobs.h"
#include "havok_timer.h"
#include "types/hkKdTreeNode.h"
#include "global_names.h"  // global names

struct hkJobQueue;
struct hkJobQueue__DynamicData;

namespace {
struct Struct_141127960_split {  // sub_14115f3a0's last argument
    unsigned short boundsMin[3];  // 00  src: GUESS (low)
    unsigned short _pad_06[3];
    unsigned short boundsMax[3];  // 0C  src: GUESS (low)
};

constexpr int kNumSubtrees = 4;
}  // namespace

extern "C" __m128 DAT_14325b880;
extern "C" void hkKdTreeBuildingUtils_buildTree(KdTreeWorkingSet* workingSet, hkKdTreeNode* nodes, hkKdTreeProjectedEntry* projectedEntries,
                                                int a4, int numPrimitives, int nodeBudget, int* maxDepthOut);  // hkKdTreeBuildingUtils::buildTree
extern "C" void hkKdTreeBuilder_splitTreeBuilding(KdTreeWorkingSet* workingSet, hkKdTreeNode* nodes, int a3, int numPrimitives,
                                                  KdTreeBranch* subtrees, int* subtreeSizes, Struct_141127960_split* split);  // builds the top, splits in four  src: GUESS (medium)
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(hkJobQueue* queue);  // 140bf9f60: hkJobQueue::lockQueue
extern "C" long long hkJobQueue_addJobQueueLocked(hkJobQueue* queue, hkJobQueue__DynamicData* data, const hkJob* job, int priority);  // 140bf9770: hkJobQueue::addJobQueueLocked
extern "C" void hkJobQueue_unlockQueue(hkJobQueue* queue, hkJobQueue__DynamicData* data);  // 140bf9f80: hkJobQueue::unlockQueue  src: GUESS (high)
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* queue, const void* oldJob, void* jobOut, int waitStatus);  // 140bf9980: hkJobQueue::finishJobAndGetNextJob

extern "C" int sub_141127960(hkJobQueue* queue /* src: LE_MAP */, hkpKdTreeBuildDistributedJob* job /* src: LE_MAP (JobQueueEntry&) */) {
    havok::TimerScope timer("TtCpuKdTreeBuildFastDistributed");
    alignas(16) KdTreeWorkingSet workingSet = job->workingSet;
    const int numPrimitives = job->numPrimitives;
    if (numPrimitives < 8) {
        int maxDepth;
        hkKdTreeBuildingUtils_buildTree(&workingSet, job->treeOut, job->projectedEntriesOut, job->nodeArraySize, numPrimitives, job->numAvailableEmptyNodes, &maxDepth);
        if (int* depths = job->branchDepthsOut) {
            depths[0] = maxDepth;
            depths[1] = maxDepth;
            depths[2] = maxDepth;
            depths[3] = maxDepth;
        }
    } else {
        Struct_141127960_split split;
        split.boundsMin[0] = 0;
        split.boundsMin[1] = 0;
        split.boundsMin[2] = 0;
        split.boundsMax[0] = 0xFFFF;
        split.boundsMax[1] = 0xFFFF;
        split.boundsMax[2] = 0xFFFF;
        alignas(16) KdTreeWorkingSet items[kNumSubtrees];
        alignas(16) KdTreeBranch subtrees[kNumSubtrees];
        for (int i = 0; i < kNumSubtrees; ++i) {
            subtrees[i].unk0C = -1;
            subtrees[i].unk50 = g_InitMovemaskLaneMaskTable_vector;
        }
        for (int i = 0; i < kNumSubtrees; ++i)
            subtrees[i].workingSet = &items[i];
        hkKdTreeBuilder_splitTreeBuilding(&workingSet, job->treeOut, job->nodeArraySize, numPrimitives, subtrees, job->subJobSizes, &split);

        alignas(16) hkpKdTreeBuildDistributedSubJob subJobs[kNumSubtrees];
        const int quarter = job->numAvailableEmptyNodes / kNumSubtrees;
        int firstNode = 8;
        for (int i = 0; i < kNumSubtrees; ++i) {
            hkpKdTreeBuildDistributedSubJob& subJob = subJobs[i];
            const KdTreeBranch& subtree = subtrees[i];
            subJob.sharedJobHeader = job->sharedJobHeader;
            subJob.workingSet = *subtree.workingSet;
            subJob.unk40 = subtree.unk08;
            subJob.unk88 = subtree.unk0C;
            subJob.unk58 = subtree.unk10;
            subJob.unk5C = subtree.unk14;
            subJob.semaphore = job->semaphore;
            subJob.projectedEntriesOut = job->projectedEntriesOut;
            subJob.unk60 = subtree.unk20;
            subJob.unk70 = subtree.unk30;
            subJob.branchDepthOut = job->branchDepthsOut ? job->branchDepthsOut + i : nullptr;
            subJob.treeOut = job->treeOut + firstNode;
            job->subJobSizes[i] += quarter + (quarter & 1);
            firstNode += job->subJobSizes[i];
            subJob.numAvailableEmptyNodes = quarter;
        }
        subJobs[kNumSubtrees - 1].numAvailableEmptyNodes = job->numAvailableEmptyNodes - 3 * quarter;
        job->sharedJobHeader->openJobs = kNumSubtrees;

        hkJobQueue__DynamicData* data = hkJobQueue_lockQueue(queue);
        for (int i = 0; i < kNumSubtrees; ++i)
            hkJobQueue_addJobQueueLocked(queue, data, &subJobs[i], 0);
        hkJobQueue_unlockQueue(queue, data);
    }
    return hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
}
