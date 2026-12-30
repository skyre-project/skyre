// name: bhkThreadPool::Init  // src: GUESS (confidence: medium) (makes the job thread pool (0x340 bytes) and the job queue (0x420 bytes) for the given thread)
// sub_1410a1d90: TLS-tagged init of 0x340 and 0x420 objects, then free of scratch array.
#include "types/hkJobQueue.h"
#include "types/hkMemoryRouter.h"
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410a1d90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a1d90_a1 {
    unsigned char _pad_0[0x10];
    unsigned int threadCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned int threadId;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* jobQueue;                        // 28  src: GUESS (medium)
    void* threadPool;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a1d90_a1) == 0x38, "Struct_1410a1d90_a1 layout");
}

extern "C" void HavokWorkerThreadInfo_ctor(void* p);  // 1410e4c60
extern "C" void hkJobQueueHwSetup_ctor(void* p);  // 140bf84e0
extern "C" hkJobQueue* hkJobQueue_ctor(void* obj, void* p);  // 140bf8530
extern "C" void RegisterPhysicsJobs(void* p);  // 1410e4a20
extern "C" void hkbBehaviorJobQueueUtils_registerWithJobQueue(void* p);  // 1410e4b50
extern "C" __int64 hkJobQueueHwSetup_dtor(void* p);  // 140bfa080
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};

struct Scratch {
    int a;
    char b;
    char pad0[0x1b];
    int c;
    int pad24;
    // retail: the thread-pool cinfo starts at rsp+0x50 = +0x28 (Hex-Rays v13), not +0x24: {ids +0, data +0x10,
    // size +0x18, capacity +0x1c, name +0x20}; sub_1410e4c60 constructs it
    unsigned int arr[4];
    void* data;
    int zero;
    int count;
    const char* name;
};
static_assert(offsetof(Scratch, arr) == 0x28 && offsetof(Scratch, count) == 0x44 && sizeof(Scratch) == 0x50, "Scratch");
}

extern "C" __int64 sub_1410a1d90(Struct_1410a1d90_a1* jobSetup /* src: GUESS (low) */, unsigned int* threadIdIn /* src: GUESS (low) */) {
    TagScope tag(0x2f);
    Scratch s;
    jobSetup->threadId = *threadIdIn;
    HavokWorkerThreadInfo_ctor(s.arr);
    s.arr[0] = jobSetup->threadCount;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkCpuJobThreadPool* m = (hkCpuJobThreadPool*)obj->blockAlloc(0x340);
    m->memSizeAndFlags = 0x340;
    jobSetup->threadPool = m->ctor((char*)s.arr);
    hkJobQueueHwSetup_ctor(&s.a);
    s.c = 0x14;
    s.a = 1;
    s.b = 0;
    tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    obj = tls->heap;
    void* n = obj->blockAlloc(0x420);
    if (n)
        n = hkJobQueue_ctor(n, &s.a);
    jobSetup->jobQueue = n;
    RegisterPhysicsJobs(n);
    hkbBehaviorJobQueueUtils_registerWithJobQueue(jobSetup->jobQueue);
    __int64 result = hkJobQueueHwSetup_dtor(&s.a);
    s.zero = 0;
    if (s.count >= 0) {
        unsigned int sz = (unsigned int)(s.count & 0x3fffffff) * 4;
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, s.data, sz);
    }
    return result;
}
