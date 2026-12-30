// name: hkCpuKdTreeBuildJobFast  // src: LE_MAP (?hkCpuKdTreeBuildJobFast@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeFastBuild")
// locals: src: GUESS (confidence: medium) (named from their use)
// TtCpuKdTreeFastBuild trace-event wrapper: logs begin, runs sub_1411605e0 into *(a2+0x48), logs end, tail-calls sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141127860_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127860_v11 {
    unsigned long long timerName;           // 00  src: GUESS (medium)
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141127860_v11) == 0x18, "Struct_141127860_v11 layout");
}

namespace {
// Struct_141127860_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127860_v5 {
    unsigned long long timerName;           // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141127860_v5) == 0x18, "Struct_141127860_v5 layout");
}

namespace {
// Struct_141127860_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127860_Value {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141127860_Value) == 0x20, "Struct_141127860_Value layout");
}

namespace {
// Struct_141127860_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127860_a2 {
    unsigned char _pad_0[0x30];
    int numPrims;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    long long treeOut;                    // 38  src: GUESS (low)
    long long projEntOut;                    // 40  src: GUESS (low)
    void* maxDepthOut;                        // 48  src: GUESS (low)
    int treeOutSize;                          // 50  src: GUESS (low)
    int numAvailableEmptyNodes;                          // 54  src: GUESS (low)
    unsigned long long workBuffer;           // 58  src: GUESS (low)
    unsigned long long spareBuffer;           // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_141127860_a2) == 0x68, "Struct_141127860_a2 layout");
}

namespace {
// Struct_141127860_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127860_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141127860_v10) == 0x20, "Struct_141127860_v10 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a988a8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkKdTreeBuildingUtils_buildTree(void*, __int64, __int64, int, int, int, int*);  // 1411605e0
extern "C" int hkJobQueue_finishJobAndGetNextJob(void*, __int64, __int64, int);  // 140bf9980

struct Opaque_141127860_lpCriticalSection;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_141127860(Opaque_141127860_lpCriticalSection* lpCriticalSection, Struct_141127860_a2* oldJob) {
    Struct_141127860_Value* Value = (Struct_141127860_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127860_v5* unk08 = (Struct_141127860_v5*)Value->streamCursor;
    if ((unsigned long long)unk08 < Value->streamEnd) {
        unk08->timerName = (unsigned long long)str_TtCpuKdTreeFastBuild;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->streamCursor = (unsigned long long)&unk08->nextCommand;
    }
    int treeOutSize = oldJob->treeOutSize;
    __int64 projEntOut = oldJob->projEntOut;
    __int64 treeOut = oldJob->treeOut;
    unsigned long long buffers[3];
    buffers[0] = oldJob->workBuffer;
    buffers[1] = oldJob->spareBuffer;
    int numAvailableEmptyNodes = oldJob->numAvailableEmptyNodes;
    int numPrims = oldJob->numPrims;
    int maxDepthOut = 0;
    hkKdTreeBuildingUtils_buildTree(buffers, treeOut, projEntOut, treeOutSize, numPrims, numAvailableEmptyNodes, &maxDepthOut);
    *(unsigned int*)oldJob->maxDepthOut = maxDepthOut;
    Struct_141127860_v10* monitorStream = (Struct_141127860_v10*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127860_v11* monitorEntry = (Struct_141127860_v11*)monitorStream->monitorEntry;
    if ((unsigned long long)monitorEntry < monitorStream->streamEnd) {
        monitorEntry->timerName = (unsigned long long)str_Et;
        unsigned long long endTimeStamp = __rdtsc();
        monitorEntry->endTimeStamp = endTimeStamp;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (__int64)oldJob, (__int64)oldJob, 0);
}
