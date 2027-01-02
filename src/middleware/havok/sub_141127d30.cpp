// name: hkCpuKdTreeBuildFastDistributedSubJob  // src: LE_MAP (?hkCpuKdTreeBuildFastDistributedSubJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeBuildFastDistributedSub")
// Builds one of the four branches of a kd-tree whose top is there already.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_ray_cast_jobs.h"
#include "havok_timer.h"

struct hkJobQueue;

namespace {
struct Scratch {  // memory for the walk through the entries
    unsigned char unk00[0x108];
};
}

extern "C" const __m128 DAT_14325b880;
extern "C" void sub_14115e470(Scratch* scratch);  // the constructor
extern "C" void EmptyFunction_5e4d0(Scratch* scratch);  // 14115e4d0: the destructor
extern "C" int BuildKDTreeNode(KdTreeBranch* branch, hkKdTreeNode** treeOut, hkKdTreeProjectedEntry* projectedEntriesOut, int* numNodes, int* numAvailableEmptyNodes);  // 14115e4e0: how deep the branch is
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* queue, const hkJob* oldJob, void* jobOut, int waitStatus);  // 140bf9980

extern "C" int sub_141127d30(hkJobQueue* queue /* src: GUESS (high) */, hkpKdTreeBuildDistributedSubJob* job /* src: GUESS (high) */) {
    havok::TimerScope timer("TtCpuKdTreeBuildFastDistributedSub");
    KdTreeWorkingSet workingSet;
    workingSet.primitivesIn = job->workingSet.primitivesIn;
    workingSet.primitivesOut = job->workingSet.primitivesOut;
    KdTreeBranch branch;
    branch.unk50 = DAT_14325b880;
    branch.workingSet = &workingSet;
    branch.unk08 = job->unk40;
    branch.unk10 = job->unk58;
    branch.unk14 = job->unk5C;
    branch.unk0C = job->unk88;
    branch.unk20 = job->unk60;
    branch.unk30 = job->unk70;
    Scratch scratch;
    sub_14115e470(&scratch);
    branch.scratch = &scratch;
    int numNodes = 1;
    int numAvailableEmptyNodes = job->numAvailableEmptyNodes;
    hkKdTreeNode* treeOut = job->treeOut;
    int depth = BuildKDTreeNode(&branch, &treeOut, job->projectedEntriesOut, &numNodes, &numAvailableEmptyNodes);
    depth += 2;
    *job->branchDepthOut = depth;
    const int status = hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
    EmptyFunction_5e4d0(&scratch);
    return status;
}
