// name: hkCpuKdTreeBuildJobFast  // src: LE_MAP (?hkCpuKdTreeBuildJobFast@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeFastBuild")
// locals: src: GUESS (confidence: medium) (named from their use)
// TtCpuKdTreeFastBuild trace-event wrapper: logs begin, runs sub_1411605e0 into *(a2+0x48), logs end, tail-calls sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141127860_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127860_v11 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141127860_v11) == 0x18, "Struct_141127860_v11 layout");
}

namespace {
// Struct_141127860_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127860_v5 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141127860_v5) == 0x18, "Struct_141127860_v5 layout");
}

namespace {
// Struct_141127860_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127860_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141127860_Value) == 0x20, "Struct_141127860_Value layout");
}

namespace {
// Struct_141127860_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127860_a2 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    long long unk38;                    // 38
    long long unk40;                    // 40
    void* unk48;                        // 48
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
};
static_assert(sizeof(Struct_141127860_a2) == 0x68, "Struct_141127860_a2 layout");
}

namespace {
// Struct_141127860_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127860_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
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
    Struct_141127860_v5* unk08 = (Struct_141127860_v5*)Value->unk08;
    if ((unsigned long long)unk08 < Value->unk18) {
        unk08->unk00 = (unsigned long long)str_TtCpuKdTreeFastBuild;
        unsigned long long timeStamp = __rdtsc();
        unk08->unk08 = timeStamp;
        Value->unk08 = (unsigned long long)&unk08->unk10;
    }
    int treeOutSize = oldJob->unk50;
    __int64 projEntOut = oldJob->unk40;
    __int64 treeOut = oldJob->unk38;
    unsigned long long buffers[3];
    buffers[0] = oldJob->unk58;
    buffers[1] = oldJob->unk60;
    int numAvailableEmptyNodes = oldJob->unk54;
    int numPrims = oldJob->unk30;
    int maxDepthOut = 0;
    hkKdTreeBuildingUtils_buildTree(buffers, treeOut, projEntOut, treeOutSize, numPrims, numAvailableEmptyNodes, &maxDepthOut);
    *(unsigned int*)oldJob->unk48 = maxDepthOut;
    Struct_141127860_v10* monitorStream = (Struct_141127860_v10*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127860_v11* monitorEntry = (Struct_141127860_v11*)monitorStream->unk08;
    if ((unsigned long long)monitorEntry < monitorStream->unk18) {
        monitorEntry->unk00 = (unsigned long long)str_Et;
        unsigned long long endTimeStamp = __rdtsc();
        monitorEntry->unk08 = endTimeStamp;
        monitorStream->unk08 = (unsigned long long)&monitorEntry->unk10;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (__int64)oldJob, (__int64)oldJob, 0);
}
