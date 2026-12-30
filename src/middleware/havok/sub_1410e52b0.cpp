// name: hkWorkerThreadFunc  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.312, 3 matched callees agree; declared void * hkWorkerThreadFunc(void *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e52b0: hkCpuJobThreadPool worker-thread init and run loop (TLS/MXCSR setup, pool wait loop).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410e52b0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e52b0_v1 {
    char* jobQueue;                        // 00  src: GUESS (medium)
    unsigned char semaphore[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int monitorBytes;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e52b0_v1) == 0x18, "Struct_1410e52b0_v1 layout");
}

namespace {
// Struct_1410e52b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e52b0_a1 {
    void* threadPool;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int threadIndex;                          // 18  src: GUESS (medium)
    unsigned int hardwareThread;                 // 1C  src: GUESS (medium)
    char killThread;                         // 20  src: GUESS (medium)
    char clearTimers;                         // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
    unsigned char wakeSemaphore[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long monitorStart;           // 30  src: GUESS (medium)
    unsigned long long monitorEnd;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e52b0_a1) == 0x40, "Struct_1410e52b0_a1 layout");
}

extern "C" unsigned int DAT_14326fbc8;
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a97000[];

extern "C" char* hkMonitorStream_reset(char* a);  // 140aa8750
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" void hkSemaphoreBusyWait_release(char* a, char* b);  // 140c03c30
extern "C" void hkMemoryRouter_ctor(void* a);  // 140aa38f0
extern "C" void hkBaseSystem_initThread(void* a);  // 140ab3a20
extern "C" void hkBaseSystem_quitThread();  // 140ab3a40
extern "C" void WaitForHandleInfinite(char* a);  // 140c03c10
extern "C" void hkMonitorStream_resize(void* a, int n);  // 140aa8760
extern "C" void hkJobQueue_processAllJobs(char* a);  // 140bf9330

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1410e52b0(Struct_1410e52b0_a1* threadData /* src: GUESS (medium) */) {
    unsigned long long routerBuf[16];
    Struct_1410e52b0_v1* unk00 = (Struct_1410e52b0_v1*)threadData->threadPool;
    TlsSetValue(hkThreadNumber, (LPVOID)(long long)threadData->threadIndex);
    _mm_setcsr(_mm_getcsr() | 0x8000);
    HANDLE cur = GetCurrentThread();
    SetThreadIdealProcessor(cur, threadData->hardwareThread);
    hkMemoryRouter_ctor(routerBuf);
    char* obj = (char*)hkMemorySystem_getInstance();
    (*(void (**)(void*, void*, const char*, int))(*(char**)obj + 0x18))(obj, routerBuf, str_hkCpuJobThreadPool, 3);
    hkBaseSystem_initThread(routerBuf);
    if (unk00->monitorBytes > 0) {
        char* val = (char*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream_resize(val, unk00->monitorBytes);
    }
    threadData->monitorStart = *(unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    threadData->monitorEnd = *((unsigned long long*)TlsGetValue(hkMonitorStream_m_instance) + 1);
    WaitForHandleInfinite((char*)&threadData->wakeSemaphore);
    while (!threadData->killThread) {
        if (threadData->clearTimers) {
            char* monitorStream = (char*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream_reset(monitorStream);
            threadData->monitorEnd = *((unsigned long long*)TlsGetValue(hkMonitorStream_m_instance) + 1);
            threadData->clearTimers = 0;
        }
        hkJobQueue_processAllJobs(unk00->jobQueue);
        threadData->monitorEnd = *((unsigned long long*)TlsGetValue(hkMonitorStream_m_instance) + 1);
        hkSemaphoreBusyWait_release((char*)&unk00->semaphore, (char*)1);
        WaitForHandleInfinite((char*)&threadData->wakeSemaphore);
    }
    hkBaseSystem_quitThread();
    char* obj2 = (char*)hkMemorySystem_getInstance();
    (*(void (**)(void*, void*, int))(*(char**)obj2 + 0x20))(obj2, routerBuf, 3);
    hkSemaphoreBusyWait_release((char*)&unk00->semaphore, (char*)1);
    hkMemoryAllocator_dtor_aa700((void**)routerBuf);
    return 0;
}
