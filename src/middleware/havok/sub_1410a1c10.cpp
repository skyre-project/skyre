// name: bhkThreadPool::InitForCurrentThread  // src: GUESS (confidence: medium) (on the first call notes the thread and makes the job queue and the thread pool; bhkWorld::Update calls it)
// sub_1410a1c10: initializes job queue and thread pool on first call
#include "types/hkJobQueue.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_Obj340_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Obj340_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_1410a1c10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a1c10_a1 {
    unsigned char _pad_0[0x10];
    int numThreads;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned int tid;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* queue;                        // 28  src: GUESS (low)
    void* threadPool;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a1c10_a1) == 0x38, "Struct_1410a1c10_a1 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void* hkJobQueueHwSetup_ctor(void* self);  // 140bf84e0
extern "C" hkJobQueue* hkJobQueue_ctor(char* self, char* cinfo);  // 140bf8530
extern "C" void hkJobQueueHwSetup_dtor(void* cacheSet);  // 140bfa080
extern "C" long long RegisterPhysicsJobs(void* queue);  // 1410e4a20
extern "C" long long hkbBehaviorJobQueueUtils_registerWithJobQueue(long long jobQueue);  // 1410e4b50
extern "C" char* HavokWorkerThreadInfo_ctor(char* self);  // 1410e4c60

namespace {

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

__forceinline void* hkTlsAlloc(unsigned int sz) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* router = tls[11];
    return ((hkMemoryAllocator*)router)->blockAlloc(sz);
}

__forceinline void hkTlsFree(void* p, unsigned int sz) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* router = tls[11];
    ((hkMemoryAllocator*)router)->blockFree(p, sz);
}

struct CInfo1 {
    int f0;
    int f4;
    int f8;
    int fc;
    void* data;
    int size;
    int capAndFlags;
    const char* name;  // +0x20: sub_1410e4c60 stores "HavokWorkerThread" (retail slot 0x30)

    __forceinline CInfo1() {
        HavokWorkerThreadInfo_ctor((char*)this);
    }
    __forceinline ~CInfo1() {
        size = 0;
        int cap = capAndFlags;
        if (cap >= 0) {
            unsigned int byteSize = (cap & 0x3FFFFFFF) * 4;
            void* alloc = &hkContainerHeapAllocator_s_alloc;
            (*(void(__fastcall**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(alloc, data, byteSize);
        }
    }
};

struct CInfo2 {
    int f0;
    char f4;
    char pad[0x1B];
    int f20;
    int f24;

    __forceinline CInfo2() {
        hkJobQueueHwSetup_ctor(this);
    }
    __forceinline ~CInfo2() {
        hkJobQueueHwSetup_dtor(this);
    }
};

struct Obj340 {
    char pad[0x340];
    static void* operator new(size_t) {
        void* p = hkTlsAlloc(0x340);
        *(uint16_t*)&((Struct_Obj340_p*)p)->unk08 = 0x340;
        return p;
    }
    static void operator delete(void* p) {
        if (p) hkTlsFree(p, 0x340);
    }
};

struct Obj420 {
    char pad[0x420];
    static void* operator new(size_t) {
        return hkTlsAlloc(0x420);
    }
    static void operator delete(void* p) {
        if (p) hkTlsFree(p, 0x420);
    }
    __forceinline Obj420(CInfo2& ci) {
        hkJobQueue_ctor((char*)this, (char*)&ci);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410a1c10(Struct_1410a1c10_a1* jobState /* src: GUESS (low) */) {
    DWORD tid = GetCurrentThreadId();
    if (jobState->tid == 0) {
        TagScope tag(0x2F);
        jobState->tid = tid;

        CInfo1 ci1;
        ci1.f0 = jobState->numThreads;

        hkCpuJobThreadPool* threadPool = (hkCpuJobThreadPool*)hkTlsAlloc(0x340);
        threadPool->memSizeAndFlags = 0x340;
        jobState->threadPool = threadPool->ctor((char*)&ci1);

        {
            CInfo2 ci2;
            ci2.f20 = 0x14;
            ci2.f0 = 1;
            ci2.f4 = 0;

            Obj420* queue = new Obj420(ci2);
            jobState->queue = queue;
            RegisterPhysicsJobs(queue);
            hkbBehaviorJobQueueUtils_registerWithJobQueue((long long)jobState->queue);
        }
    }
}
