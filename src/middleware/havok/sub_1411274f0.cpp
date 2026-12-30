// name: hkCpuKdTreeBuildCoordinatorJob  // src: LE_MAP (?hkCpuKdTreeBuildCoordinatorJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeBuildCoord")
// sub_1411274f0: builds up to 4 CPU KD-tree build coordinator jobs and dispatches them
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_KdTreeJob_this: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_KdTreeJob_this {
    unsigned char _pad_0[0x1];
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x1];
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
};
}

namespace {
// Struct_1411274f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411274f0_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411274f0_cur) == 0x18, "Struct_1411274f0_cur layout");
}

namespace {
// Struct_1411274f0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411274f0_cur2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411274f0_cur2) == 0x18, "Struct_1411274f0_cur2 layout");
}

namespace {
// Struct_1411274f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411274f0_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long sliceBase;           // 10  src: GUESS (low)
    void* pendingJobCount;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long sliceMeta;           // 30  src: GUESS (low)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    int sliceCount;                          // 60  src: GUESS (medium)
    int unk64;                          // 64
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
    void* sliceTable;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1411274f0_a2) == 0x78, "Struct_1411274f0_a2 layout");
}

namespace {
// Struct_1411274f0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411274f0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCurrent;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411274f0_tls) == 0x20, "Struct_1411274f0_tls layout");
}

namespace {
// Struct_1411274f0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411274f0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCurrent;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411274f0_tls2) == 0x20, "Struct_1411274f0_tls2 layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" char str_141a98908[];
extern "C" char DAT_1419c09c0[];

extern "C" void InitWorkSliceDescriptors(void* a1, int a2, void* a3, void* a4, int requested, void* a6);  // 14115bb40
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void* queue);  // 140bf9f60
extern "C" long long hkJobQueue_addJobQueueLocked(void* self, void* data, void* job, int priority);  // 140bf9770
extern "C" void hkJobQueue_unlockQueue();  // 140bf9f80
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, unsigned char* oldJob, void* jobOut, int waitStatus);  // 140bf9980

namespace {
struct KdTreeJob {
    uint8_t pad0[0x10];
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    int32_t f60;
    int32_t f64;
    int32_t f68;
    uint8_t pad6C[0x1C];
    int32_t f88;
    int32_t pad8C;

    __forceinline KdTreeJob() {
        *(uint16_t*)&((Struct_KdTreeJob_this*)this)->unk01 = 0x203;
        *(uint16_t*)&((Struct_KdTreeJob_this*)this)->unk06 = 0xFFFF;
        f10 = 0;
        f20 = 0;
        *(uint8_t*)&((Struct_KdTreeJob_this*)this)->unk02 = 1;
        f50 = 0;
        f18 = 0;
        f88 = 0;
        *(uint8_t*)((char*)this + 0) = 5;
        *(uint16_t*)&((Struct_KdTreeJob_this*)this)->unk04 = 0x90;
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1411274f0(hkJobQueue* lpCriticalSection /* src: GUESS (medium) */, Struct_1411274f0_a2* buildJob /* src: GUESS (medium) */) {
    Struct_1411274f0_tls* tls = (Struct_1411274f0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1411274f0_cur* cur = (Struct_1411274f0_cur*)tls->streamCurrent;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->name = str_TtCpuKdTreeBuildCoord;
        cur->timestamp = __rdtsc();
        tls->streamCurrent = (uint64_t)&cur->nextCommand;
    }

    KdTreeJob jobs[4];
    volatile char padStack[0x2A0];
    (void)padStack;

    int count = buildJob->sliceCount;
    if (count > 4) {
        count = 4;
    }
    *(int32_t*)buildJob->pendingJobCount = count;

    if (count > 0) {
        uint64_t sliceBase = buildJob->sliceBase;
        uint64_t sliceMeta = buildJob->sliceMeta;
        int32_t sliceCount = buildJob->sliceCount;
        void* sliceTable = buildJob->sliceTable;

        jobs[0].f18 = (uint64_t)buildJob->pendingJobCount;
        jobs[0].f28 = buildJob->unk28;
        jobs[0].f38 = buildJob->unk38;
        jobs[0].f40 = buildJob->unk40;
        jobs[0].f48 = buildJob->unk48;
        jobs[0].f50 = buildJob->unk50;
        jobs[0].f64 = buildJob->unk64;
        jobs[0].f58 = buildJob->unk58;
        jobs[0].f68 = buildJob->unk68;
        jobs[0].f10 = sliceBase;
        jobs[0].f30 = sliceMeta;
        jobs[0].f60 = sliceCount;
        jobs[0].f88 = 1;

        InitWorkSliceDescriptors(sliceTable, sliceCount, (void*)sliceMeta, (void*)sliceBase, count, jobs);
        hkJobQueue__DynamicData* tok = hkJobQueue_lockQueue(lpCriticalSection);
        for (int i = 0; i < count; ++i) {
            hkJobQueue_addJobQueueLocked(lpCriticalSection, tok, &jobs[i], 0);
        }
        ((void (*)(void*, void*))hkJobQueue_unlockQueue)(lpCriticalSection, tok);  // retail: mov rdx,r14; mov rcx,rsi (LeaveCriticalSection)
    }

    unsigned int res = hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (unsigned char*)buildJob, buildJob, 0);

    Struct_1411274f0_tls2* tls2 = (Struct_1411274f0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1411274f0_cur2* cur2 = (Struct_1411274f0_cur2*)tls2->streamCurrent;
    if ((uint64_t)cur2 < tls2->streamEnd) {
        cur2->name = str_Et;
        cur2->timestamp = __rdtsc();
        tls2->streamCurrent = (uint64_t)&cur2->nextCommand;
    }

    return res;
}
