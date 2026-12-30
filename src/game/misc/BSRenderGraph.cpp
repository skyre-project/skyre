// BSRenderGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRenderGraph.h
#include "types/BSRenderGraph.h"
#include "types/QueuedFile.h"
#include "polymorphic_object.h"
#include "types/Struct_140195980.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/SynchronizedQueue.h"
struct SynchronizedQueue;
namespace {
// Struct_140199410_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140199410_vftable {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140199410_vftable) == 0x38, "Struct_140199410_vftable layout");
}
namespace {
struct LFHandle;
struct RefObj {
    Struct_140199410_vftable* vftable;
    volatile long refCount;
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" bool ModelLoader_UpdateReferencesToQueue(long long param_1 /* src: GUESS (low) graph manager handle */);  // 140196880
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface(SynchronizedQueue* self /* src: GUESS (medium) */);  // 14019cd20
extern "C" bool LockFreeQueue_Pop(void* h /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 14019cf80
extern "C" long long DAT_14219e5e8;
namespace {
struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    // drop our reference; the last release destroys the object via vfunc+0x08
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct LockGuard {
    volatile unsigned long* lk;
    __forceinline LockGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor(&lk, (void*)lock);
    }
    // release the recursive lock: outermost level clears the owner word
    __forceinline ~LockGuard() {
        volatile unsigned long* lockWord = lk;  // src: GUESS (medium) owner word + recursion count
        if (lockWord) {
            _mm_lfence();
            if (*lockWord == GetCurrentThreadId()) {
                if (lockWord[1] == 1) {
                    *lockWord = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockWord + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockWord + 1));
                }
            }
        }
    }
};
}

// sub_140199410  name: BSRenderGraph::ProcessPendingTasks  // src: GUESS (confidence: medium) (pops queued tasks under a lock, runs each via vfunc+0x30, then calls sub_140196880)
// sub_140199410 -- render-graph "process pending" callback: pop queued tasks under lock, run vfunc[0x30], and kick sub_140196880.
// static
bool BSRenderGraph::ProcessPendingTasks() {
    SKD_FN(140199410);
    SmartPtr pendingTask;  // src: GUESS (medium) item popped from the queue
    Struct_140195980* graphMgr = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (low) global manager pointer
    {
        char* renderGraph = (char*)graphMgr->taskQueue;  // src: GUESS (medium) graph object at +0xa8
        LockGuard lockGuard((volatile unsigned long*)&((SynchronizedQueue*)renderGraph)->queueLock);  // src: GUESS (medium) queue lock
        LFHandle* queue = (LFHandle*)SynchronizedQueue_GetThreadInterface((SynchronizedQueue*)renderGraph);  // src: GUESS (medium) task queue handle
        LockFreeQueue_Pop(queue, &pendingTask.p);
    }

    // Run each popped task, then pop the next one under the lock.
    while (pendingTask.p) {
        ((void(__fastcall*)(RefObj*))((const QueuedFile_vtbl*)pendingTask.p->vftable)->PostProcess)(pendingTask.p);  // class: GUESS (confidence: medium) (read, not recorded)
        char* renderGraph = (char*)graphMgr->taskQueue;  // src: GUESS (medium) graph object at +0xa8
        LockGuard lockGuard((volatile unsigned long*)&((SynchronizedQueue*)renderGraph)->queueLock);  // src: GUESS (medium) queue lock
        LFHandle* queue = (LFHandle*)SynchronizedQueue_GetThreadInterface((SynchronizedQueue*)renderGraph);  // src: GUESS (medium) task queue handle
        LockFreeQueue_Pop(queue, &pendingTask.p);
    }

    return ModelLoader_UpdateReferencesToQueue(ModelLoader_pInstance) != 0;
}
