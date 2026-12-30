// BSTaskManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskManager.h
#include "polymorphic_object.h"
#include "slot_call.h"
#include "types/Struct_140196ee0.h"
#include "types/MemoryManager.h"
#include "types/SynchronizedMap.h"
#include "types/BSThread.h"
#include "types/BSTaskManager.h"
#include "skd_ints.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <intrin.h>
#include "types/BSTask.h"
#include "types/AudioLoadToCacheTask.h"
#include "types/IOManager.h"
#include "types/QueuedFile.h"
#include "types/IOTask.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_BSTaskManager_unk98_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSTaskManager_unk98_el {
    void* unk00;  // 00
};
}

namespace {
// Struct_140fc2c50_unk98: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc2c50_unk98 {
    unsigned char _pad_0[0x50];
    unsigned char eventHandle[0x8];  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140fc27f0_release_ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc27f0_release_ref_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140fc27f0_release_ref_p) == 0x10, "Struct_140fc27f0_release_ref_p layout");
}

namespace {
// Struct_140fc3160_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc3160_e {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc3160_e) == 0x10, "Struct_140fc3160_e layout");
}

namespace {
// Struct_140fc2c50_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc2c50_req {
    unsigned char _pad_0[0xC];
    int taskState;                          // 0C  src: GUESS (low) (field of BSTask)
    void* taskKey;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc2c50_req) == 0x18, "Struct_140fc2c50_req layout");
}

namespace {
// Struct_140fc2aa0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc2aa0_slotPtr {
    void* task;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc2aa0_slotPtr) == 0x8, "Struct_140fc2aa0_slotPtr layout");
}

// Opaque_140fc2aa0_slotArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc2aa0_slotArray;

// Opaque_140fc3160_evtSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc3160_evtSlot;

namespace {
// Struct_140fc3840_worker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc3840_worker {
    unsigned char _pad_0[0x50];
    void* workEvent;                        // 50  src: GUESS (medium)
    void* semaphore;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc3840_worker) == 0x60, "Struct_140fc3840_worker layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" BSThread* BSThread_ctor(void* p);  // 140ce3fa0
extern "C" bool BSThread_Initialize(char* self, int stackSize);  // 140ce40a0
extern "C" void EmptyFunction_e4240();  // 140ce4240
extern "C" void BSThread_SetPriority(char* a);  // 140ce4260
extern "C" SynchronizedMap* SynchronizedMap_int64_NiPointer_BSTask_ctor(void* self, unsigned int bucketCount, unsigned int a3, unsigned int a4);  // 140fc3ce0
extern "C" void dtor_140fc27f0(void*);
extern "C" char vtbl_141a68a38[];
extern "C" char vtbl_141a68ae8[];
extern "C" char vtbl_141a68bb0[];
extern "C" char str_141a68bf8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

static __forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct Arr4 {
    unsigned int v;
    static void* operator new[](size_t sz) { return MMAlloc(sz); }
};

struct Arr8 {
    void* v;
    static void* operator new[](size_t sz) { return MMAlloc(sz); }
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { dtor_140fc27f0(this); }
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
};

struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() : a(), b() {}
    __forceinline ~Pair() { dtor_140fc27f0(this); }
};

struct MidBlock {
    Pair p0;
    Pair p1;
    Pair p2;
    void* f48;
    char f50;
    char pad[7];
    __forceinline MidBlock() : p0(), p1(), p2(), f48(nullptr), f50(0) {}
    __forceinline ~MidBlock() { dtor_140fc27f0(this); }
};

struct Base {
    char pad[0x40];
    __forceinline Base(unsigned int a2, unsigned int a3, unsigned int a4) {
        SynchronizedMap_int64_NiPointer_BSTask_ctor(this, a2, a3, a4);
    }
    __forceinline ~Base() { dtor_140fc27f0(this); }
};

struct TaskThread {
    void* vtbl;
    char pad[0x48];
    HANDLE hEvent;
    HANDLE hSem;
    char b60;
    char pad2[7];
    void* owner;

    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TaskThread(void* mgr) {
        BSThread_ctor(this);
        vtbl = vtbl_141a68a38;
        hSem = CreateSemaphoreA(nullptr, 1, 1, nullptr);
        b60 = 0;
        hEvent = CreateEventA(nullptr, FALSE, FALSE, nullptr);
        vtbl = vtbl_141a68bb0;
        owner = mgr;
    }
};

struct TaskManager : Base {
    MidBlock mid;
    char** threads;
    unsigned int fA0;
    unsigned int fA4;
    unsigned int numThreads;
    unsigned int padAC;
    void* fB0;
    unsigned int fB8;
    unsigned int padBC;

    __forceinline TaskManager(int ctxSize /* src: GUESS (low) */, int threadCount /* src: GUESS (medium) */, unsigned int arrLen /* src: GUESS (medium) */)
        : Base((unsigned int)(ctxSize + threadCount), arrLen, 0xC), mid() {
        *(void**)this = vtbl_141a68ae8;
        fA0 = 0;
        fA4 = 0;
        numThreads = threadCount;
        fB8 = 0;

        size_t n4 = arrLen;
        void* p4 = new Arr4[n4];
        fB0 = p4;
        memset(p4, 0, n4 * 4);

        threads = (char**)(new Arr8[(size_t)numThreads]);

        for (unsigned int i = 0; i < numThreads; ++i) {
            TaskThread* t = new TaskThread(this);
            threads[i] = (char*)t;
            ((bool (*)(char*, int, const char*))BSThread_Initialize)(threads[i], 0x8000, str_BSTaskManager);
            ((void (*)(char*, unsigned int))EmptyFunction_e4240)(threads[i], i + 5);
            ((void (*)(char*, int))BSThread_SetPriority)(threads[i], 1);
        }
    }
};

}
extern "C" char DAT_141a68ae8[];
extern "C" void BSThread_Close(void* p);  // 140ce4190
extern "C" void sub_140fc4040(char* p);
extern "C" long long SynchronizedMap_dtor(char* self);  // 140fc4130
namespace {
__forceinline void release_ref(Struct_140fc27f0_release_ref_p* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)p->unk08, -1) == 1)
        ((void (*)(void*))(*(const PolymorphicObject_vtbl**)p)->DeletingDtor)(p);
}
struct RefRel {
    void* p;
    ~RefRel() { release_ref((Struct_140fc27f0_release_ref_p*)p); }
};
}
extern "C" bool BSTaskManager_RemoveTask(IOManager* self, BSTask* task);  // 140fc2d40
extern "C" char vtbl_141a68bd0[];
extern "C" char DAT_14331f56c;
extern "C" bool LockFreeHashMapIterator_Next(char* self, void* it, void* outKey, void** outRef, bool flag);  // 140fc5040
extern "C" void BSTEventSource_enum_BSTaskManagerWaitAction_Notify(void* src, int* evt);  // 140fc5470
namespace {
struct Iter {  // 0x20 bytes on the stack
    void* vt;
    int idx;
    int pad;
    long long cur;
    unsigned char flag;
};
typedef void (*Vfn)();
inline Vfn vf(void* o, int off) { return *(Vfn*)(*(char**)o + off); }
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void*, long, long*);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSTask;
struct BSTaskManager;
namespace {
// Struct_140fc3980_thread: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc3980_thread {
    unsigned char _pad_0[0x50];
    unsigned long long workEvent;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc3980_thread) == 0x58, "Struct_140fc3980_thread layout");
}

// sub_140fc27f0  name: BSTaskManager::BSTaskManager  // src: GUESS (confidence: high) (placement-new into self, sets vtable, creates worker threads and arrays; folder is BSTaskManager)
// sub_140fc27f0: BSTaskManager constructor
void* BSTaskManager::Construct(int ctxSize /* src: GUESS (low) */, int threadCount /* src: GUESS (medium) */, unsigned int arrLen /* src: GUESS (medium) */) {
    SKD_FN(140fc27f0);
    __assume(this != nullptr);
    return new ((void*)this) TaskManager(ctxSize, threadCount, arrLen);
}

// sub_140fc2aa0  name: BSTaskManager::~BSTaskManager  // src: GUESS (confidence: high) (resets vptr, deletes task slots via virtual dtor, frees both arrays, tail-calls base cleanup)
// BSTaskManager teardown: reset vptr, release task slots, drop both task arrays, tail-call base cleanup.
long long BSTaskManager::Destruct() {
    SKD_FN(140fc2aa0);
    *(char**)this = BSTaskManager_vftable;
    unsigned idx = 0;  // src: GUESS (medium) (loop index over task slots)
    if (idx < this->workerThreadCount) {
        do {
            BSThread_Close(ARRAY_ELEMENT(Struct_BSTaskManager_unk98_el, this->workerThreads, idx)->unk00);
            Struct_140fc2aa0_slotPtr* slotPtr = (Struct_140fc2aa0_slotPtr*)ARRAY_ELEMENT(Struct_BSTaskManager_unk98_el, this->workerThreads, idx);  // src: GUESS (medium) (address of current slot)
            if (slotPtr->task) {
                void* task = slotPtr->task;  // src: GUESS (medium) (task object with virtual dtor)
                ((PolymorphicObject*)task)->DeletingDtor(1);
            }
            idx = idx + 1;
        } while (idx < this->workerThreadCount);
    }
    Opaque_140fc2aa0_slotArray* slotArray = (Opaque_140fc2aa0_slotArray*)this->workerThreads;  // src: GUESS (medium) (first task array, freed below)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(slotArray, false);
    Struct_140196ee0* auxArray = (Struct_140196ee0*)this->bucketTaskCounts;  // src: GUESS (low) (second task array, freed below)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(auxArray, false);
    sub_140fc4040((char*)&this->waitActionSource[0]);
    return SynchronizedMap_dtor((char*)this);
}

// sub_140fc2c50  name: BSTaskManager::AddTask  // src: LE_MAP (?AddTask@BSTaskManager@@UAE_NPAVBSTask@@@Z, matched by vtable slot 0x11 of BSTaskManager)
// sub_140fc2c50: CAS-claim request record, dispatch via vtable, release temp ref, signal event or restore state.
char BSTaskManager::AddTask(char* req /* src: GUESS (medium) */) {
    SKD_FN(140fc2c50);
    int state = ((Struct_140fc2c50_req*)req)->taskState;  // src: GUESS (medium) current claim state, 6 = done
    if (state != 6) {
        int prevState = _InterlockedCompareExchange((volatile long*)&((BSTask*)req)->taskState, 2, state);  // src: GUESS (medium) state read back by CAS
        _mm_mfence();
        if (state == prevState) {
            unsigned slot = ((unsigned (*)(void*, void*))(*(const BSTaskManager_vtbl**)this)->vf8)(this, ((Struct_140fc2c50_req*)req)->taskKey);  // src: GUESS (low) per-target slot index
            void* reqRef = req;  // src: GUESS (medium) temp ref released by RefRel
            _InterlockedIncrement((volatile long*)&((BSTask*)req)->refCount);
            char claimed = ((char (*)(void*, void*, void**, int, unsigned long long))(*(const BSTaskManager_vtbl**)this)->vf4)(  // src: GUESS (low)
                this, ((Struct_140fc2c50_req*)req)->taskKey, &reqRef, 0, 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium) nonzero when claim succeeded
            {
                RefRel g = {reqRef};
            }
            if (claimed) {
                _InterlockedIncrement(ARRAY_ELEMENT(volatile long, this->bucketTaskCounts, slot));
                _InterlockedIncrement((volatile long*)&this->pendingTaskCount);
                ((Struct_140fc2c50_req*)req)->taskState = 1;
                SetEvent(*(HANDLE*)&((Struct_140fc2c50_unk98*)(*(char**)this->workerThreads))->eventHandle[0]);
                return 1;
            }
            ((Struct_140fc2c50_req*)req)->taskState = state;
        }
    }
    return 0;
}

// sub_140fc2dc0  name: BSTaskManager::FinishTask  // src: LE_MAP (?FinishTask@BSTaskManager@@UAEXPAVBSTask@@@Z, matched by vtable slot 0x13 of BSTaskManager +1 more)
bool BSTaskManager::FinishTask(AudioLoadToCacheTask* stateObj /* src: GUESS (low) */) {
    SKD_FN(140fc2dc0);
    stateObj->taskState = 4;  // state field at +0xc; no header layout for this object yet
    stateObj->Finish();
    stateObj->taskState = 5;
    _mm_mfence();  // publish state change before the tail call
    return BSTaskManager_RemoveTask((IOManager*)this, stateObj);
}

// sub_140fc3160  name: BSTaskManager::CancelAllTasks  // src: LE_MAP (?CancelAllTasks@BSTaskManager@@UAEXXZ, matched by vtable slot 0x14 of BSTaskManager)
// sub_140fc3160: task pump. Walks the queue via sub_140fc5040, drives each entry's state word
// (+0xc: 0 new, 1 queued, 2-4 busy, 5 cancelled, 6 done) with CAS, then drops refs.
void BSTaskManager::ProcessTasks() {
    SKD_FN(140fc3160);
    bool any;  // src: GUESS (medium) set when an entry was processed this pass
    do {
        any = false;
        Iter it;  // src: GUESS (medium) queue iterator
        it.vt = vtbl_141a68bd0;
        it.idx = 0;
        it.cur = 0;
        it.flag = 0;
        Opaque_140fc3160_evtSlot* evtSlot;  // src: GUESS (low) out-param of sub_140fc5040
        void* volatile ref = 0;  // [rbp+0x58]: smart-pointer slot filled by sub_140fc5040 // src: GUESS (medium)
        do {
            if (LockFreeHashMapIterator_Next((char*)this, &it, &evtSlot, (void**)&ref, true)) {
                Struct_140fc2c50_req* e = (Struct_140fc2c50_req*)ref;  // src: GUESS (medium) queue entry
                if (e) _InterlockedIncrement((volatile long*)((Struct_140fc3160_e*)e)->refCount);
                e = (Struct_140fc2c50_req*)ref;
                BSTaskThread_sDoPauseSleep = 0;
                for (;;) {
                    _mm_mfence();
                    unsigned st = e->taskState;  // src: GUESS (high) entry state word
                    if (st > 6) break;
                    if (st == 0) {
                        long old = _InterlockedCompareExchange((volatile long*)&e->taskState, 6, 0);  // src: GUESS (medium) CAS result
                        _mm_mfence();
                        if (old != 0) continue;
                        e = (Struct_140fc2c50_req*)ref;
                        ((void (*)(void*, int, int))(*(const BSTask_vtbl**)e)->Cancel)(e, 0, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                        break;
                    } else if (st == 1) {
                        long old = _InterlockedCompareExchange((volatile long*)&e->taskState, 6, 1);  // src: GUESS (medium) CAS result
                        _mm_mfence();
                        if (old != 1) continue;
                        e = (Struct_140fc2c50_req*)ref;
                        unsigned idx = ((unsigned (*)(void*, void*))vf(this, SlotOf(BSTaskManager, vf8)))(this, e->taskKey);  // src: GUESS (low) slot index
                        if (((unsigned char (*)(void*, void*))vf(this, SlotOf(BSTaskManager, vf5)))(this, e->taskKey)) {
                            _InterlockedDecrement((volatile long*)(&((unsigned int*)this->bucketTaskCounts)[(long long)idx]));
                            _InterlockedDecrement((volatile long*)&this->pendingTaskCount);
                        }
                        e = (Struct_140fc2c50_req*)ref;
                        ((void (*)(void*, int, int))(*(const BSTask_vtbl**)e)->Cancel)(e, 1, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                        break;
                    } else if (st <= 4) {
                        int ev = 0;  // src: GUESS (low) wait event
                        BSTEventSource_enum_BSTaskManagerWaitAction_Notify(&this->waitActionSource[0], &ev);
                        _mm_pause();
                        continue;
                    } else if (st == 5) {
                        long old = _InterlockedCompareExchange((volatile long*)&e->taskState, 6, 5);  // src: GUESS (medium) CAS result
                        _mm_mfence();
                        if (old != 5) continue;
                        e = (Struct_140fc2c50_req*)ref;
                        ((void (*)(void*, int, int))(*(const BSTask_vtbl**)e)->Cancel)(e, 5, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                        break;
                    } else {
                        break;
                    }
                }
                e = (Struct_140fc2c50_req*)ref;
                if (e) {
                    long old = _InterlockedExchangeAdd((volatile long*)((Struct_140fc3160_e*)e)->refCount, -1);  // src: GUESS (medium) previous refcount
                    e = (Struct_140fc2c50_req*)ref;
                    if (old == 1) ((PolymorphicObject*)e)->DeletingDtor(1);
                }
                any = true;
            }
        } while ((it.flag & 2) == 0);
        {
            char* e = (char*)ref;  // src: GUESS (medium) queue entry
            if (e) {
                long old = _InterlockedExchangeAdd((volatile long*)&((Struct_140fc3160_e*)e)->refCount[0], -1);  // src: GUESS (medium) previous refcount
                if (old == 1) {
                    e = (char*)ref;
                    ((PolymorphicObject*)e)->DeletingDtor(1);
                }
            }
        }
    } while (any);
}

// sub_140fc3390  name: BSTaskManager::RequeueTask  // src: LE_MAP (?RequeueTask@BSTaskManager@@QAE_NPAVBSTask@@_J@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.4)
// sub_140fc3390: CAS-guarded state transition at a2+0xC; stores a3 into a2+0x10 and runs callbacks.
char BSTaskManager::RequeueTask(BSTask* task /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */) {
    SKD_FN(140fc3390);
    IOManager* self /* src: GUESS (low) */ = (IOManager*)this;
    // taskState holds the task state: 0 = idle, 1 = queued, 2 = running (CAS-guarded)
    int prevState = task->taskState;  // src: GUESS (medium)
    if (!prevState) {
        *(void**)&task->priority = payload;
        return 1;
    }
    if (prevState >= 3)
        return 0;
    int casResult = _InterlockedCompareExchange((volatile long*)&task->taskState, 2, prevState);  // src: GUESS (medium)
    _mm_mfence();
    if (casResult == prevState) {
        // releases the task from the owning resource collection (BSQueuedResourceCollectionBase::ReleaseTask)
        BSTaskManager_RemoveTask(self, task);
        *(void**)&task->priority = payload;
        int casResult2 = _InterlockedCompareExchange((volatile long*)&task->taskState, 0, 2);  // src: GUESS (medium)
        _mm_mfence();
        // owner vtable slot 0x88: completion callback, only when the task is still marked running
        if (casResult2 == 2)
            ((void (*)(long long*, char*))(*(IOManager_vtbl**)(self))->AddTask)((long long*)self, (char*)task);
        return 1;
    }
    return 0;
}

// sub_140fc3840  name: BSTaskPool::ShutdownWorkers  // src: GUESS (confidence: low) (atomic refcount at +0xa4 hits zero, drains pending count, then signals each worker's event and semap)
// sub_140fc3840 -- thread-pool release: when last ref dropped, drain (post 3 until idle), signal every worker, return true
bool BSTaskManager::ShutdownWorkers() {
    SKD_FN(140fc3840);
    if (this->pauseCount != 0) {
        if (_InterlockedExchangeAdd((long*)&this->pauseCount, -1) - 1 == 0) {
            unsigned totalCount = this->workerThreadCount;  // src: GUESS (medium) compared against loop bound
            unsigned pendingCount = this->pausedThreadCount;  // src: GUESS (medium) decremented as workers are signalled
            if (pendingCount != totalCount) {
                do {
                    int v = 3;  // src: GUESS (low) message code posted to the queue
                    BSTEventSource_enum_BSTaskManagerWaitAction_Notify(&this->waitActionSource[0], &v);  // BSTEventSource<Event>::SendEvent
                    Sleep(1);
                    totalCount = this->workerThreadCount;
                    pendingCount = this->pausedThreadCount;
                } while (pendingCount != totalCount);
            }
            u64 i = 0;  // src: GUESS (high) loop index over worker array
            if (totalCount != 0) {
                do {
                    Struct_140fc3840_worker* worker = (Struct_140fc3840_worker*)((char**)this->workerThreads)[i];  // src: GUESS (medium) worker entry from array at +0x98
                    SetEvent(worker->workEvent);
                    ReleaseSemaphore(worker->semaphore, 1, 0);
                    _InterlockedDecrement((long*)&this->pausedThreadCount);
                    unsigned k = (unsigned)i + 1;  // src: GUESS (high) next index
                    i = k;
                } while (i < this->workerThreadCount);
            }
            return true;
        }
    }
    return false;
}

// sub_140fc4620  name: BSTaskManager::`scalar deleting destructor'  // src: LE_MAP (??_GBSTaskManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTaskManager)
long long BSTaskManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fc4620);
    (*(void**)this) = BSTaskManager_vftable;
    // loop over task array; count lives at +0xA8 (inside the unnamed pad)
    for (unsigned int i = 0; i < *(volatile unsigned int*)&this->workerThreadCount; i = i + 1) {  // src: GUESS (low)
        char* arr = (char*)this->workerThreads;  // src: GUESS (medium)
        BSThread_Close(*(void**)(arr + 8 * (long long)i));
        void** task = ((void***)this->workerThreads)[(long long)i];  // src: GUESS (medium)
        if (task)
            ((PolymorphicObject*)task)->DeletingDtor(1);
    }
    Opaque_140fc2aa0_slotArray* tasks = (Opaque_140fc2aa0_slotArray*)this->workerThreads;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(tasks, 0);
    Struct_140196ee0* poolB0 = (Struct_140196ee0*)this->bucketTaskCounts;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(poolB0, 0);
    sub_140fc4040((char*)&this->waitActionSource[0]);
    SynchronizedMap_dtor((char*)this);
    if (flags & 1)
        operator_delete_sized(this, 0xC0);
    return (long long)this;
}

// sub_140fc2d40  name: BSTaskManager::RemoveTask  // src: LE_MAP (?RemoveTask@BSTaskManager@@QAE_NPAVBSTask@@@Z, grow rv6 G1+G3)
// sub_140fc2d40 -- release one slot: ask virtual slot 8 (+0x40) for the slot index and virtual slot 5 (+0x28) whether the
// release succeeded; if so atomically decrement that slot's counter in the array at +0xb0 and the total at +0xb8.
bool BSTaskManager::RemoveTask(BSTask* task /* src: GUESS (medium) */) {
    SKD_FN(140fc2d40);
    IOManager* self /* src: GUESS (high) */ = (IOManager*)this;
    // slot index used to pick the per-slot counter
    unsigned slotIndex = ((unsigned (*)(void*, void*))(*(IOManager_vtbl**)(self))->vf8)(self, *(void**)&task->priority);  // src: GUESS (medium)
    bool released = ((bool (*)(void*, void*))(*(IOManager_vtbl**)(self))->vf5)(self, *(void**)&task->priority);  // src: GUESS (medium)
    if (released) {
        char* counters = (char*)self->bucketTaskCounts;  // src: GUESS (medium)
        _InterlockedDecrement(&((long*)counters)[(unsigned long long)slotIndex]);
        // total counter sits at +0xb8 (padding in the inferred layout)
        _InterlockedDecrement((long*)((long long*)self + 0x17));
        return true;
    }
    return false;
}

// sub_140fc2e10  name: BSTaskManager::CancelTask  // src: LE_MAP (?CancelTask@BSTaskManager@@QAEXPAVBSTask@@PAX@Z, grow rv6 G3)
// sub_140fc2e10 -- atomic task-state transition dispatcher (CAS state@+0xc to 6, then vcall)
void BSTaskManager::CancelTask(IOTask* task /* src: GUESS (medium) */, QueuedFile* queuedFile /* src: GUESS (low) */, unsigned long long extraCode /* src: GUESS (low) */) {
    SKD_FN(140fc2e10);
    IOManager* self /* src: GUESS (low) */ = (IOManager*)this;  // src: GUESS (confidence: low) (read off the code: queuedFile -> QueuedFile)
    if (task != 0) _InterlockedIncrement((long*)&task->refCount);  // refcount at +8
    BSTaskThread_sDoPauseSleep = 0;

    long long code;  // src: GUESS (medium) -- transition kind passed to the vcall
    char* statePtr = (char*)&task->taskState;  // src: GUESS (high) -- state field at +0xc
    for (;;) {
        _mm_mfence();
        switch (*(int*)statePtr) {
        case 0:
            _mm_mfence();
            if (_InterlockedCompareExchange((long*)statePtr, 6, 0) == 0) {
                _mm_mfence();
                code = 0;
                goto fire;
            }
            _mm_mfence();
            break;
        case 1:
            _mm_mfence();
            if (_InterlockedCompareExchange((long*)statePtr, 6, 1) == 1) {
                _mm_mfence();
                ((bool (*)(BSTaskManager*, BSTask*))BSTaskManager_RemoveTask)(self, task);
                code = 1;
                goto fire;
            }
            _mm_mfence();
            break;
        case 2:
        case 3:
        case 4: {
            int loc = 0;  // src: GUESS (low) -- out-param for the helper
            ((void (*)(void*, void*))BSTEventSource_enum_BSTaskManagerWaitAction_Notify)((void*)&self->waitActionSource[0], &loc);
            break;
        }
        case 5:
            _mm_mfence();
            if (_InterlockedCompareExchange((long*)statePtr, 6, 5) == 5) {
                _mm_mfence();
                code = 5;
                goto fire;
            }
            _mm_mfence();
            break;
        default:
            goto release;
        }
    }

fire:
    // vtable slot 0x18/8 = 3: task-transition virtual
    ((void (*)(void*, long long, unsigned long long, unsigned long long, unsigned long long))(*(const BSTask_vtbl**)task)->Cancel)(task, code, (unsigned long long)queuedFile, extraCode, 0xfffffffffffffffeull);
release:
    if (task != 0) {
        // last reference drops: vtable slot 0 is the deleting destructor
        if (_InterlockedExchangeAdd((long*)&task->refCount, -1) == 1)
            ((PolymorphicObject*)task)->DeletingDtor(1);
    }
}

// sub_140fc2db0  name: BSTaskManager::RunTask  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of BSTaskManager; the LE vtable of the class has the same number of slots and this function there)
void BSTaskManager::RunTask_140fc2db0(void*** a) {
    SKD_FN(140fc2db0);
    void* x = (void*)this;
    ((void (*)(void*))((const BSTaskManager_vtbl*)(*a))->AllocateInterface)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140fc3980  name: BSTaskManager::WakeWorkerThread  // src: GUESS (confidence: medium) (derefs this+0x98 to a thread object, calls SetEvent on its +0x50 work event, tail-returns result)
// sub_140fc3980 -- (no unwind data) wake a BSTaskManagerThread: SetEvent on the work event
// (+0x50, the handle sub_140fc39d0 waits on) of the thread reached through this+0x98; tail call, so it returns
// SetEvent's result.
int BSTaskManager::WakeWorkerThread() {
    SKD_FN(140fc3980);
    IOManager* self = (IOManager*)this;
    Struct_140fc3980_thread* thread = (Struct_140fc3980_thread*)*(char**)self->workerThreads;  // src: GUESS (medium)
    return SetEvent((HANDLE)thread->workEvent);
}
