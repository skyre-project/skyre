// name: hkCpuKdTreeBuildSetupJob  // src: LE_MAP (?hkCpuKdTreeBuildSetupJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeBuildSetup")
// locals: src: GUESS (confidence: medium) (named from their use)
// TtCpuKdTreeBuildSetup profiler scope: record enter, build setup object, run build, record exit.
#include <windows.h>
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141127720_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127720_v10 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141127720_v10) == 0x18, "Struct_141127720_v10 layout");
}

namespace {
// Struct_141127720_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127720_v5 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141127720_v5) == 0x18, "Struct_141127720_v5 layout");
}

namespace {
// Struct_141127720_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127720_Value {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141127720_Value) == 0x20, "Struct_141127720_Value layout");
}

namespace {
// Struct_141127720_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127720_a2 {
    unsigned char _pad_0[0x70];
    long long collidables;                    // 70  src: GUESS (low)
    void* projectedEntries;                        // 78  src: GUESS (low)
    unsigned int firstPrimitive;                 // 80  src: GUESS (low)
    int collidableCount;                          // 84  src: GUESS (medium)
};
static_assert(sizeof(Struct_141127720_a2) == 0x88, "Struct_141127720_a2 layout");
}

namespace {
// Struct_141127720_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127720_v9 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141127720_v9) == 0x20, "Struct_141127720_v9 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a98920[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void hkpCollidableMediator_ctor(void*, long long*, int);  // 141160c70
extern "C" void hkKdTreeBuildingUtils_projectPrimitives(void*, unsigned int, unsigned int, void*);  // 1411607f0
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980

struct Opaque_141127720_self;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_141127720(Opaque_141127720_self* self, Struct_141127720_a2* oldJob) {
    Struct_141127720_Value* Value = (Struct_141127720_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127720_v5* unk08 = (Struct_141127720_v5*)Value->streamCursor;
    if ((unsigned long long)unk08 < Value->streamEnd) {
        unk08->timerName = str_TtCpuKdTreeBuildSetup;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->streamCursor = (unsigned long long)&unk08->nextCommand;
    }
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {v13 +0x0, v14 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x0 + 0x10];
    using slf_v13_t0 = long long;
    slf_v13_t0& collidables = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = int;
    slf_v13_t1& unk84 = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x8);
    static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: v14 overruns its retail slot");
    collidables = oldJob->collidables;
    unk84 = oldJob->collidableCount;
    int blockCapacity = unk84 | (int)0x80000000u;
    void* mediator[5];
    hkpCollidableMediator_ctor(mediator, &collidables, 0);
    hkKdTreeBuildingUtils_projectPrimitives(mediator, oldJob->firstPrimitive, oldJob->collidableCount, oldJob->projectedEntries);
    unsigned int jobResult = hkJobQueue_finishJobAndGetNextJob(self, oldJob, oldJob, 0);
    unk84 = 0;
    unsigned int result = jobResult;
    mediator[0] = hkBaseObject_vftable;
    if (blockCapacity >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)collidables, 8 * (blockCapacity & 0x3fffffff));
    collidables = 0;
    blockCapacity = 0x80000000u;
    Struct_141127720_v9* monitorStream = (Struct_141127720_v9*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127720_v10* timerCommand = (Struct_141127720_v10*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->streamEnd) {
        timerCommand->timerName = str_Et;
        unsigned long long timeStamp = __rdtsc();
        timerCommand->timeStamp = timeStamp;
        monitorStream->timerCommand = (unsigned long long)&timerCommand->nextCommand;
    }
    return result;
}
