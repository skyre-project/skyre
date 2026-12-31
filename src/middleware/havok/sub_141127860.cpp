// name: hkCpuKdTreeBuildJobFast  // src: LE_MAP (?hkCpuKdTreeBuildJobFast@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeFastBuild")
// Builds a whole kd-tree in one job.
#include "havok_ray_cast_jobs.h"
#include "havok_timer.h"

struct hkJobQueue;
extern "C" void hkKdTreeBuildingUtils_buildTree(KdTreeWorkingSet* workingSet, hkKdTreeNode* treeOut, hkKdTreeProjectedEntry* projectedEntriesOut, int nodeArraySize, int numPrimitives, int numAvailableEmptyNodes, int* maxDepthOut);  // 1411605e0
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* queue, const hkJob* oldJob, void* jobOut, int waitStatus);  // 140bf9980

extern "C" int sub_141127860(hkJobQueue* queue /* src: GUESS (high) */, hkpKdTreeBuildFastJob* job /* src: GUESS (high) */) {
    havok::MarkTime("TtCpuKdTreeFastBuild");
    KdTreeWorkingSet workingSet;
    workingSet.primitivesIn = job->workingSet.primitivesIn;
    workingSet.primitivesOut = job->workingSet.primitivesOut;
    int maxDepth = 0;
    hkKdTreeBuildingUtils_buildTree(&workingSet, job->treeOut, job->projectedEntriesOut, job->nodeArraySize, job->numPrimitives, job->numAvailableEmptyNodes, &maxDepth);
    *job->maxDepthOut = maxDepth;
    havok::MarkTime("Et");
    return hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
}
