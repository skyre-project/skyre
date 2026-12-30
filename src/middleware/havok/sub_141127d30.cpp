// name: hkCpuKdTreeBuildFastDistributedSubJob  // src: LE_MAP (?hkCpuKdTreeBuildFastDistributedSubJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeBuildFastDistributedSub")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141127d30: TT CPU kd-tree build timing wrapper (TLS trace records around sub_140bf9980).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141127d30_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141127d30_a2_2 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char bestSplitCost[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141127d30_a2_2) == 0x78, "Struct_141127d30_a2_2 layout");
}

namespace {
// Struct_141127d30_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127d30_v14 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141127d30_v14) == 0x18, "Struct_141127d30_v14 layout");
}

namespace {
// Struct_141127d30_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127d30_v6 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141127d30_v6) == 0x18, "Struct_141127d30_v6 layout");
}

namespace {
// Struct_141127d30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127d30_a2 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    int unk58;                          // 58
    int unk5C;                          // 5C
    unsigned char _pad_60[0x20];
    void* nodeCount;                        // 80  src: GUESS (medium)
    int unk88;                          // 88
    int unk8C;                          // 8C
};
static_assert(sizeof(Struct_141127d30_a2) == 0x90, "Struct_141127d30_a2 layout");
}

namespace {
// Struct_141127d30_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127d30_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141127d30_tls) == 0x20, "Struct_141127d30_tls layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_14325b880[];
extern "C" char DAT_1419c09c0[];
extern "C" char* sub_14115e470(char* a);
extern "C" void EmptyFunction_5e4d0();  // 14115e4d0
extern "C" int BuildKDTreeNode(void* a, void* b, void* c, void* d, void* e);  // 14115e4e0
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, unsigned);  // 140bf9980

struct Opaque_141127d30_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141127d30(Opaque_141127d30_a1* object /* src: GUESS (low) */, Struct_141127d30_a2* oldJob) {
    Struct_141127d30_tls* tls = (Struct_141127d30_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127d30_v6* unk08 = (Struct_141127d30_v6*)tls->timerCommand;
    if ((unsigned long long)unk08 < tls->streamEnd) {
        unk08->name = "TtCpuKdTreeBuildFastDistributedSub";
        unsigned long long t = __rdtsc();
        unk08->timestamp = t;
        tls->timerCommand = (unsigned long long)&unk08->nextCommand;
    }

    __m128 bestSplitCost = *(__m128*)((Struct_141127d30_a2_2*)oldJob)->bestSplitCost;
    unsigned long long primitiveStreams[2];
    // splitlocal_fix: retail stack record rsp+0x40..0x58 {v18 +0x0, v19 +0x8, v20 +0xc, v21 +0x10, v22 +0x14} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x60];  // recneighbour: 0x60 = what sub_14115e4e0 reads through &v18
    using slf_v18_t0 = unsigned long long*;
    slf_v18_t0& treeInput = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x8, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v18_t1 = int;
    slf_v18_t1& unk40 = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x8);
    static_assert(sizeof(slf_v18_t1) <= 0x4, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v18_t2 = int;
    slf_v18_t2& unk88 = *reinterpret_cast<slf_v18_t2*>(slf_v18 + 0x0 + 0xc);
    static_assert(sizeof(slf_v18_t2) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
    using slf_v18_t3 = int;
    slf_v18_t3& unk58 = *reinterpret_cast<slf_v18_t3*>(slf_v18 + 0x0 + 0x10);
    static_assert(sizeof(slf_v18_t3) <= 0x4, "splitlocal_fix: v21 overruns its retail slot");
    using slf_v18_t4 = int;
    slf_v18_t4& unk5C = *reinterpret_cast<slf_v18_t4*>(slf_v18 + 0x0 + 0x14);
    static_assert(sizeof(slf_v18_t4) <= 0x4, "splitlocal_fix: v22 overruns its retail slot");
    // recneighbour: rayVec / v24 / v26 [rsp+0x60/0x70/0x90] = record +0x20/+0x30/+0x50 (retail; sub_14115e4e0 reads 0x60 bytes
    // through &v18); they were stand-alone __m128 locals, so the callee read stack garbage for the ray vectors
    __m128& rayVec = *reinterpret_cast<__m128*>(slf_v18 + 0x20);
    __m128& splitCost = *reinterpret_cast<__m128*>(slf_v18 + 0x30);
    __m128& boundsExtents = *reinterpret_cast<__m128*>(slf_v18 + 0x50);
    // slf_extend: v25 [rsp+0x80] = record slf_v18 + 0x40 (retail); was a stand-alone local outside the record
    using slf_v18_t5 = char*;
    slf_v18_t5& scratchStorage = *reinterpret_cast<slf_v18_t5*>(slf_v18 + 0x0 + 0x40);
    static_assert(sizeof(slf_v18_t5) <= 0x8, "slf_extend: v25 overruns its retail slot");
    char scratchBuffer[280];
    int unk8C, numNodes;
    unsigned long long unk30;

    primitiveStreams[0] = oldJob->unk48;
    primitiveStreams[1] = oldJob->unk50;
    treeInput = primitiveStreams;
    unk40 = oldJob->unk40;
    unk58 = oldJob->unk58;
    unk5C = oldJob->unk5C;
    boundsExtents = *(__m128*)g_InitMovemaskLaneMaskTable_vector;
    rayVec = *(__m128*)((Struct_141127d30_a2_2*)oldJob)->unk60;
    unk88 = oldJob->unk88;
    splitCost = bestSplitCost;

    sub_14115e470(scratchBuffer);

    unsigned long long unk38 = oldJob->unk38;
    scratchStorage = scratchBuffer;
    unk8C = oldJob->unk8C;
    unk30 = oldJob->unk30;
    numNodes = 1;
    *(int*)oldJob->nodeCount = BuildKDTreeNode(&treeInput, &unk30, (void*)unk38, &numNodes, &unk8C) + 2;

    unsigned int result = hkJobQueue_finishJobAndGetNextJob(object, oldJob, oldJob, 0);
    EmptyFunction_5e4d0();

    tls = (Struct_141127d30_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127d30_v14* timerCommand = (Struct_141127d30_v14*)tls->timerCommand;
    if ((unsigned long long)timerCommand < tls->streamEnd) {
        timerCommand->name = str_Et;
        unsigned long long t = __rdtsc();
        timerCommand->timestamp = t;
        tls->timerCommand = (unsigned long long)&timerCommand->nextCommand;
    }
    return result;
}
