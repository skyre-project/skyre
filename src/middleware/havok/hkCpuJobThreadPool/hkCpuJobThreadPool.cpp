// hkCpuJobThreadPool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkCpuJobThreadPool.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1410e5130_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e5130_this_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_1410e51d0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e51d0_this {
    unsigned char _pad_0[0x30];
    signed char shouldExit;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1410e4c90_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4c90_a2 {
    unsigned char _pad_0[0x4];
    int stackSize;                          // 04  src: GUESS (medium)
    int timerBufferAllocation;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* hardwareThreadIds;                        // 10  src: GUESS (medium)
    int threadIdCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* threadName;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e4c90_a2) == 0x28, "Struct_1410e4c90_a2 layout");
}

namespace {
// Struct_1410e4c90_v11: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410e4c90_v11 {
    unsigned char _pad_0[0x8];
    void* monitorStreamEnd;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
};
static_assert(sizeof(Struct_1410e4c90_v11) == 0x40, "Struct_1410e4c90_v11 layout");
}

namespace {
// Struct_1410e5130_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e5130_v2 {
    unsigned char _pad_0[0x10];
    void* sharedData;                        // 10  src: GUESS (medium)
    unsigned char thread;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0xF];
    int threadIndex;                          // 28  src: GUESS (medium)
    int hardwareThreadId;                          // 2C  src: GUESS (medium)
    short unk30;                        // 30
    unsigned char _pad_32[0xE];
    long long monitorStreamBegin;                    // 40  src: GUESS (medium)
    long long monitorStreamEnd;                    // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e5130_v2) == 0x50, "Struct_1410e5130_v2 layout");
}
extern "C" char DAT_141a96f98[];
extern "C" void hkCpuThreadPool_WorkerThreadData_ctor(void* p);  // 1410e5230
extern "C" void hkCpuJobThreadPool_SharedThreadData_ctor(void* p);  // 1410e5280
extern "C" void hkGetHardwareInfo(unsigned* out);  // 140ab37d0
extern "C" void hkThread_startThread(void* thr, void* fn, void* arg, void* name, int stk);  // 140ab3680
extern "C" char* hkReferencedObject_setLockMode(char* a);  // 140aa2ab0
extern "C" unsigned long long hkWorkerThreadFunc(char* threadData);  // 1410e52b0
extern "C" void hkSemaphoreBusyWait_release(char* a, char* b);  // 140c03c30
extern "C" void WaitForHandleInfinite(void* a);  // 140c03c10
extern "C" int hkStackTracer_refreshSymbols_b3720(void** a);  // 140ab3720
namespace {
struct Entry {
    char pad0[0x11];
    uint8_t flag11;
    char pad12[0x0E];
    uint64_t val20;
    uint64_t val28;
    char pad30[0x10];
};

struct Container {
    char pad0[0x20];
    Entry entries[12];
    int32_t count;
};
}

// sub_1410e4c90  name: hkCpuJobThreadPool::hkCpuJobThreadPool  // src: EXE (RTTI hkCpuJobThreadPool; stores its vtable into this last (constructor), in no vtable slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkCpuJobThreadPool constructor: init job slots, sync object, spawn worker threads.
char* hkCpuJobThreadPool::ctor(char* object /* src: GUESS (low) */) {
    SKD_FN(1410e4c90);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = hkCpuJobThreadPool_vftable;
    char* p = (char*)&this->workerThreads[0];
    unsigned n = 0xC;
    do {
        hkCpuThreadPool_WorkerThreadData_ctor(p);
        p += 0x40;
        --n;
    } while (n);
    hkCpuJobThreadPool_SharedThreadData_ctor(&this->sharedThreadData);
    this->isRunning = 0;
    *(void**)&this->threadName = ((Struct_1410e4c90_a2*)object)->threadName;
    this->stackSize = ((Struct_1410e4c90_a2*)object)->stackSize;
    this->sharedThreadData.timerBufferAllocation = ((Struct_1410e4c90_a2*)object)->timerBufferAllocation;
    int numThreads = *(int*)object;
    if (numThreads >= 0xC)
        numThreads = 0xB;
    this->sharedThreadData.numThreads = numThreads;
    unsigned hardwareThreads;
    hkGetHardwareInfo(&hardwareThreads);
    int savedHardwareThreads = hardwareThreads;
    long long savedNumThreads = numThreads;
    long long index = 0;
    if (numThreads > 0) {
        int threadIndex = 1;
        Struct_1410e4c90_v11* monitorStreamBegin = (Struct_1410e4c90_v11*)&this->workerThreads[0].monitorStreamBegin;
        do {
            *(int*)((char*)monitorStreamBegin - 0x18) = threadIndex;
            *(char**)((char*)monitorStreamBegin - 0x30) = (char*)&this->sharedThreadData;
            *(void**)monitorStreamBegin = 0;
            monitorStreamBegin->monitorStreamEnd = 0;
            *(short*)((char*)monitorStreamBegin - 0x10) = 0;
            if (((Struct_1410e4c90_a2*)object)->threadIdCount <= 0)
                *(int*)((char*)monitorStreamBegin - 0x14) = threadIndex % savedHardwareThreads;
            else
                *(int*)((char*)monitorStreamBegin - 0x14) = ((int*)((Struct_1410e4c90_a2*)object)->hardwareThreadIds)[index];
            hkThread_startThread((char*)monitorStreamBegin - 0x28, (void*)&hkWorkerThreadFunc, (char*)monitorStreamBegin - 0x30,
                                 this->threadName, this->stackSize);
            ++threadIndex;
            ++index;
            ++monitorStreamBegin;
        } while (index < savedNumThreads);
    }
    hkReferencedObject_setLockMode((char*)1);
    return (char*)this;
}

// sub_1410e5130  name: hkCpuJobThreadPool::addThread  // src: HAVOK_SDK (declared in hkCpuJobThreadPool.h; fills the next worker thread record and starts the thread)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410e5130: init per-thread slot at a1+idx*0x40, GetSystemInfo modulo, spawn via sub_140ab3680, bump counter.
__int64 hkCpuJobThreadPool::addThread() {
    SKD_FN(1410e5130);
    Struct_1410e5130_v2* threadRecord = (Struct_1410e5130_v2*)&((Struct_1410e5130_this_el*)this)[(__int64)this->sharedThreadData.numThreads];
    threadRecord->sharedData = &this->sharedThreadData;
    threadRecord->threadIndex = this->sharedThreadData.numThreads + 1;
    threadRecord->monitorStreamBegin = 0;
    threadRecord->monitorStreamEnd = 0;
    threadRecord->unk30 = 0;
    SYSTEM_INFO si;
    GetSystemInfo(&si);
    threadRecord->hardwareThreadId = threadRecord->threadIndex % (int)si.dwNumberOfProcessors;
    __int64 result = ((__int64 (*)(void*, void*, void*, __int64, int))hkThread_startThread)(&threadRecord->thread, (void*)hkWorkerThreadFunc, &threadRecord->sharedData,
                                                                                            (long long)this->threadName, this->stackSize);
    ++this->sharedThreadData.numThreads;
    return result;
}

// sub_1410e51d0  name: hkCpuJobThreadPool::removeThread  // src: HAVOK_SDK (declared in hkCpuJobThreadPool.h; tells the last worker thread to end and waits until it has)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410e51d0: decrement slot counter at +0x320, set record flag, call two helpers, tail-return sub_140ab3720 result.
int hkCpuJobThreadPool::removeThread() {
    SKD_FN(1410e51d0);
    int n = --this->sharedThreadData.numThreads;
    long long recordOffset = (long long)this->sharedThreadData.numThreads << 6;
    *(char*)&((Struct_1410e51d0_this*)((char*)this + recordOffset))->shouldExit = 1;
    hkSemaphoreBusyWait_release((char*)&this->workerThreads[0].semaphore.semaphore + recordOffset, (char*)1);
    WaitForHandleInfinite(&this->sharedThreadData.workerThreadFinished.semaphore);
    return hkStackTracer_refreshSymbols_b3720((void**)((char*)&this->workerThreads[0].thread.thread + recordOffset));
}

// sub_1410e4fb0  name: hkCpuJobThreadPool::isProcessing  // src: HAVOK_SDK (slot 0x5 of hkCpuJobThreadPool: bool isProcessing(); class hkCpuJobThreadPool by the exe's RTTI, vtbl_141a96f98+0x28)
// sub_1410e4fb0: bool getter for the flag byte at +0x328.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int hkCpuJobThreadPool::isProcessing_1410e4fb0() {
    SKD_FN(1410e4fb0);
    return (unsigned int)(bool)((unsigned char)this->isRunning != 0);
}

// sub_1410e5070  name: hkCpuJobThreadPool::clearTimerData  // src: LE_MAP (?clearTimerData@hkCpuJobThreadPool@@UAEXXZ, matched by vtable slot 0x9 of hkCpuJobThreadPool)
// Copies field +0x20 to +0x28 and sets flag +0x11 across an embedded array of 0x40-byte entries.
void hkCpuJobThreadPool::clearTimerData_1410e5070() {
    SKD_FN(1410e5070);
    Container* self = (Container*)this;
    for (int i = 0; i < self->count; ++i) {
        self->entries[i].val28 = self->entries[i].val20;
        self->entries[i].flag11 = 1;
    }
}
