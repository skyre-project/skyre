// IOManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IOManager.h
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/IOTask.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/BSTaskManager.h"
#include "types/IOManager.h"
#include <intrin.h>
#include "types/BSWin32SystemUtility.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/BSTaskManagerThread.h"
#include "types/BSTask.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSTEventSink.h"
#include "types/_nested.h"

namespace {
// Struct_140fc3950_unkB0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc3950_unkB0 {
    unsigned char _pad_0[0x4];
    unsigned int taskCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140fc6710_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc6710_m {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fc6710_m) == 0x18, "Struct_140fc6710_m layout");
}

namespace {
// Struct_140fc6b30_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc6b30_request {
    unsigned char _pad_0[0xC];
    int taskState;                          // 0C  src: GUESS (low) (field of IOTask)
    unsigned char taskKey[0x2];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char priority;                         // 12  src: GUESS (medium)
    unsigned char _pad_13[0x1];
};
static_assert(sizeof(Struct_140fc6b30_request) == 0x14, "Struct_140fc6b30_request layout");
}
namespace {
struct IOGuard {
    char* p;
    explicit IOGuard(char* q) : p(q) {}
    ~IOGuard() {}
};
}
extern "C" char DAT_141a68fd8[];
extern "C" void BSTaskManager_WakeWorkerThread_Global();  // 140fc7180
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned int sub_140fc3930(char* a, char* b);
extern "C" void SetGlobal_cdba0(unsigned int a);  // 140ecdba0
extern "C" char* BSResource_IEntryDB_SetRequestQueuedCB(char* a);  // 140ecdb30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" long DAT_14331f578;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void MemoryManager_CleanCompactingStore(void*, int);  // 140cdd6d0
extern "C" void MemoryManager_CleanPools(void*);  // 140cdd6b0
extern "C" void IOManager_RequeuePrioritiesToNewPriority(void*, int, int);  // 140fc6ea0
extern "C" int IOManager_GetCumulativeBucketCount(void*, int);  // 140fc3950
extern "C" void BSTEventSource_enum_BSTaskManagerWaitAction_Notify(void*, void*);  // 140fc5470
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char DAT_1420cf61c;
typedef int (*IFn)();
typedef void (*VFn)();
typedef void (*PFn)(float);
static __forceinline void MMGuard() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
extern "C" long long Container_ResetElements(long long arg);  // 140fc7610
extern "C" char IOManager_Shutdown(void*);  // 140fc34a0
typedef void (*Fn)();
extern "C" int BSQueuedResourceCollection_ProcessDeferredJobs(long long* self, long long context, long long param_3, long long param_4);  // 140ecd910
extern "C" char DAT_141a690c0[];
extern "C" char DAT_14331b50c;
extern "C" bool BSResource_IEntryDB_QIsPrimaryLoadingThread(void);  // 140ecdb80
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140fc2f60_apTask: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc2f60_apTask {
    unsigned char _pad_0[0xC];
    int taskState;  // 0C  src: GUESS (low) (field of BSTask)
};
static_assert(sizeof(Struct_140fc2f60_apTask) == 0x10, "Struct_140fc2f60_apTask layout");
}
// Opaque_140fc2f60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc2f60_ctx;
namespace {
// Struct_140fc2f60_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc2f60_job {
    void* unk00;                        // 00
    long long refs;                    // 08  src: GUESS (low)
    long long taskKey;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc2f60_job) == 0x18, "Struct_140fc2f60_job layout");
}
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
extern "C" char DAT_14331f56c;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor::`vftable'
namespace {
struct Sink {
    void** vt;
};

struct SinkArr {
    Sink** data;
    unsigned cap;
    unsigned pad0c;
    unsigned size;
    unsigned pad14;
};

struct LockGuard {
    volatile unsigned* l;
    __forceinline LockGuard(void* p /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(this, p); }
    __forceinline ~LockGuard() {
        volatile unsigned* p = l;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};

struct Functor {
    void* vt;
    SinkArr* arr;
    __forceinline Functor(SinkArr* a /* src: GUESS (medium) */) {
        vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arr = a;
    }
    __forceinline ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

__forceinline unsigned find(SinkArr* a /* src: GUESS (medium) */, Sink* s /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            idx = i;
            if (a->data[i] != s) idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
    }
    return idx;
}

struct Worker {
    char pad[0x50];
    void* wake;                         // +0x50
    void* done;                         // +0x58
};

struct Pool {
    char pad0[0x40];
    SinkArr sinks;                      // +0x40
    SinkArr pendingAdd;                 // +0x58
    SinkArr pendingRemove;              // +0x70
    char lock[8];                       // +0x88
    bool notifying;                     // +0x90
    char pad91[7];
    Worker** workers;                   // +0x98
    volatile long active;               // +0xA0
    volatile long entered;              // +0xA4
    unsigned workerCount;               // +0xA8
};
}

// sub_140fc6710  name: IOManager::IOManager  // src: LE_MAP (??0IOManager@@QAE@XZ, LE matcher callerprop pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// IOManager ctor: sets vtable, inits members at +0xC0..+0x120, pool alloc, registers handler; returns this.
IOManager* IOManager::Construct() {
    SKD_FN(140fc6710);
    IOGuard g((char*)this);  // src: GUESS (low)
    SynchronizedPriorityQueue* handler;  // src: GUESS (medium)
    SynchronizedPriorityQueue* block;  // src: GUESS (low)
    unsigned int handle;  // src: GUESS (low)
    this->BSTaskManager::Construct(0x10, 1, 0x18);
    (*(void**)this) = IOManager_vftable;
    Struct_140fc6710_m* m = (Struct_140fc6710_m*)&this->resourceDBA;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor((char*)m);
    BSTArrayBase_ctor((char*)&m->arraySize);
    this->loadingQueuedPriority = 6;
    handler = 0;
    this->getExternalCountCallback = nullptr;
    this->taskProcessedCallback = nullptr;
    this->updateSecondaryQueueCallback = nullptr;
    this->loadQueuedPriorityCallback = nullptr;
    this->pauseCallback = nullptr;
    this->resumeCallback = nullptr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (SynchronizedPriorityQueue*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    if (block)
        handler = block->Construct(6, 0x11, 8);
    this->postProcessQueue = handler;
    handle = sub_140fc3930((char*)this, 0);
    this->ioManagerThreadID = handle;
    SetGlobal_cdba0(handle);
    BSResource_IEntryDB_SetRequestQueuedCB((char*)BSTaskManager_WakeWorkerThread_Global);
    return this;
}

// sub_140fc6830  name: IOManager::~IOManager  // src: LE_MAP (??1IOManager@@UAE@XZ, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fc6830: IOManager-style dtor body; clears vtable, releases optional holder at +0xC0, then tail-calls base cleanup.
long long IOManager::Destruct() {
    SKD_FN(140fc6830);
    try {
        // Vtable is reset first so the rest of the teardown runs as the base type.
        (*(void**)this) = IOManager_vftable;
        SynchronizedPriorityQueue* unkE0Obj = this->postProcessQueue;  // src: GUESS (medium) object held at +0xE0 with a virtual dtor
        if (unkE0Obj)
            ((PolymorphicObject*)unkE0Obj)->DeletingDtor(1);
        if (*(void**)&this->resourceDBA) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->resourceDBA);
            this->resourceDBA.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->resourceDBA.size);
        BSTArrayHeapAllocator_dtor(&this->resourceDBA);
        return this->BSTaskManager::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_140fc6b30  name: IOManager::AddTask  // src: LE_MAP (?AddTask@IOManager@@UAE_NPAVBSTask@@@Z, matched by vtable slot 0x11 of IOManager)
// sub_140fc6b30: conditional byte clear, vtbl[0x38] dispatch, then loop calling sub_140fc2c50 with a locked counter bump into a2+0x10.
char IOManager::AddTask(char* request /* src: GUESS (low) */) {
    SKD_FN(140fc6b30);
    int ioPriority = this->loadingQueuedPriority;  // src: GUESS (medium) (copy of loadingQueuedPriority)
    // Priority 6 is a sentinel; otherwise clear the request flag when the level is at or below it.
    if (ioPriority != 6 && (int)(unsigned char)(*(long long*)((Struct_140fc6b30_request*)request)->taskKey >> 16) <= ioPriority)
        ((Struct_140fc6b30_request*)request)->priority = 0;
    ((IOTask*)request)->GenerateKey();
    while (((Struct_140fc6b30_request*)request)->taskState != 6) {
        if (this->BSTaskManager::AddTask(request))
            break;
        // Take a unique ticket from the global counter and store it in the low 16 bits of the request's id field.
        long long ticket = (unsigned short)_InterlockedIncrement(&IOTask_iStaticCounter);  // src: GUESS (medium) (sequence ticket)
        *(unsigned long long*)((Struct_140fc6b30_request*)request)->taskKey =
            ticket + (*(unsigned long long*)((Struct_140fc6b30_request*)request)->taskKey & 0xFFFFFFFFFFFF0000ULL);
    }
    return 1;
}

// sub_140fc6be0  name: IOManager::LoadQueuedPriority  // src: FO4_PDB (IOManager::LoadQueuedPriority, grow rv6 G1)
// sub_140fc6be0 -- run a loader/worker to completion in state `state` (unless already state 7): flush the MemoryManager, mark the global
// "idle" flag clear, bail out early if nothing is pending; otherwise set state, kick the work (sub_140fc6ea0), then poll
// (progress callback +0x108 with a 0..100 percentage, Sleep(1 or 50), sub_140fc68c0 pump) until the pending-work total reaches zero or the
// engine shutdown flag (static getter sub_141598ef0 +0x11d) fires; finally state = 6, progress 100, flush the MemoryManager again.
void IOManager::LoadQueuedPriority(int state /* src: GUESS (medium) */) {
    SKD_FN(140fc6be0);
    if (this->loadingQueuedPriority == 7) return;
    MMGuard();
    MemoryManager_CleanCompactingStore(&MemoryManager_Instance_cbuffer, 0);
    MMGuard();
    MemoryManager_CleanPools(&MemoryManager_Instance_cbuffer);
    BSTaskThread_sDoUpdateSleep = 0;
    int busy = ((int (*)(void*))(*(const BSTaskManager_vtbl**)this)->vf10)(this);  // src: GUESS (low)
    if (busy == 0) {
        busy = ((int (*)(void*))(*(const SynchronizedPriorityQueue_vtbl**)this->postProcessQueue)->GetInterfaceCount)(this->postProcessQueue);
        if (busy == 0) {
            IFn pendingFn = *(IFn*)&this->getExternalCountCallback;  // src: GUESS (medium)
            if (!pendingFn || pendingFn() == 0) {
                this->loadingQueuedPriority = 6;
                BSTaskThread_sDoUpdateSleep = 1;
                return;
            }
        }
    }
    if (*(VFn*)&this->loadQueuedPriorityStartedCallback) (*(VFn*)&this->loadQueuedPriorityStartedCallback)();
    this->loadingQueuedPriority = state;
    IOManager_RequeuePrioritiesToNewPriority(this, state, 0);
    int workA = ((int (*)(void*))(*(const SynchronizedPriorityQueue_vtbl**)this->postProcessQueue)->GetInterfaceCount)(this->postProcessQueue);  // src: GUESS (low)
    int workB = *(IFn*)&this->getExternalCountCallback ? (*(IFn*)&this->getExternalCountCallback)() : 0;  // src: GUESS (low)
    int workC = IOManager_GetCumulativeBucketCount(this, state * 4 + 3);  // src: GUESS (low)
    unsigned totalWork = workB + workC + workA;  // src: GUESS (medium)
    unsigned remaining = totalWork;  // src: GUESS (medium)
    char pumped = 0;  // src: GUESS (medium)
    while (remaining != 0 || pumped == 0) {
        // engine shutdown flag lives in the singleton's byte at +0x11d
        if (((char*)BSWin32SystemUtility_func())[0x11d] != 0) break;
        int one = 1;  // src: GUESS (high)
        BSTEventSource_enum_BSTaskManagerWaitAction_Notify(&this->waitActionSource[0], &one);
        if (*(PFn*)&this->loadQueuedPriorityCallback) (*(PFn*)&this->loadQueuedPriorityCallback)(((float)(unsigned long long)(totalWork - remaining) / (float)(unsigned long long)totalWork) * 100.0f);
        unsigned pendingNow = ((unsigned int (*)(void*))(*(const BSTaskManager_vtbl**)this)->vf10)(this);  // src: GUESS (low)
        unsigned doneNow = ((unsigned int (*)(void*))(*(const SynchronizedPriorityQueue_vtbl**)this->postProcessQueue)->GetInterfaceCount)(this->postProcessQueue);  // src: GUESS (low)
        unsigned long sleepMs = 0x32;  // src: GUESS (medium)
        if (pendingNow <= doneNow) sleepMs = 1;
        Sleep(sleepMs);
        pumped = this->UpdateQueue();
        int nextA = ((int (*)(void*))(*(const SynchronizedPriorityQueue_vtbl**)this->postProcessQueue)->GetInterfaceCount)(this->postProcessQueue);  // src: GUESS (low)
        int nextB = *(IFn*)&this->getExternalCountCallback ? (*(IFn*)&this->getExternalCountCallback)() : 0;  // src: GUESS (low)
        int nextC = IOManager_GetCumulativeBucketCount(this, state * 4 + 3);  // src: GUESS (low)
        remaining = nextB + nextC + nextA;
    }
    this->loadingQueuedPriority = 6;
    if (*(PFn*)&this->loadQueuedPriorityCallback) (*(PFn*)&this->loadQueuedPriorityCallback)(100.0f);
    BSTaskThread_sDoUpdateSleep = 1;
    MMGuard();
    MemoryManager_CleanCompactingStore(&MemoryManager_Instance_cbuffer, 0);
    MMGuard();
    MemoryManager_CleanPools(&MemoryManager_Instance_cbuffer);
}

// sub_140fc7040  name: IOManager::CancelAllTasks  // src: LE_MAP (?CancelAllTasks@IOManager@@UAEXXZ, matched by vtable slot 0x14 of IOManager)
// sub_140fc7040: call sub_140fc3160((BSTaskManager*)self), then tail-call sub_140fc7610(self->field_E0).
long long IOManager::Shutdown() {
    SKD_FN(140fc7040);
    this->ProcessTasks();
    return Container_ResetElements((long long)this->postProcessQueue);
}

// sub_140fc7090  name: IOManager::Pause  // src: FO4_PDB (?Pause@IOManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 3.5)
// sub_140fc7090 -- if (sub_140fc34a0(this) && this->+0x118 is set) tail-call the callback at this->+0x118.
void IOManager::Pause() {
    SKD_FN(140fc7090);
    if (IOManager_Shutdown(this) && *(Fn*)&this->pauseCallback) (*(Fn*)&this->pauseCallback)();
}

// sub_140fc71a0  name: IOManager::DoOnPreRunTask  // src: LE_MAP (?DoOnPreRunTask@IOManager@@EAEXPAVBSTaskThread@@@Z, matched by vtable slot 0x15 of IOManager)
// sub_140fc71a0: IOManager DoOnPreRunTask Pauser - store flag, invoke Pauser callback on each registered entry
long long IOManager::DoOnPreRunTask(BSTaskManagerThread* userData /* src: GUESS (low) */) {
    SKD_FN(140fc71a0);
    try {
        void* callbackArgs[2];  // src: GUESS (medium)
        callbackArgs[0] = IOManager_DoOnPreRunTask_2_Pauser_vftable;
        callbackArgs[1] = userData;
        unsigned count = this->resourceDBA.size;  // src: GUESS (medium)
        long long result = count;  // src: GUESS (medium)
        if (count) {
            long long** entries = (long long**)(*(void**)&this->resourceDBA);  // src: GUESS (medium)
            long long** entriesEnd = entries + count;  // src: GUESS (medium)
            if (entries != entriesEnd) {
                BSResource_IEntryDB_bPrimaryLoadingThreadActive = 1;  // pause flag raised before dispatching to the entries
                do {
                    result = reinterpret_cast<int (*)(void*, void*)>(&BSQueuedResourceCollection_ProcessDeferredJobs)(*entries, callbackArgs);
                    entries++;
                } while (entries != entriesEnd);
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140fc7220  name: IOManager::DoOnPaused  // src: LE_MAP (?DoOnPaused@IOManager@@EAEXPAVBSTaskThread@@@Z, matched by vtable slot 0x16 of IOManager)
bool IOManager::DoOnPaused() {
    SKD_FN(140fc7220);
    bool shouldClear = BSResource_IEntryDB_QIsPrimaryLoadingThread();  // src: GUESS (medium)
    char flag = BSResource_IEntryDB_bPrimaryLoadingThreadActive;  // src: GUESS (medium)
    // Clear the global flag only when the callee reports success.
    if (shouldClear)
        flag = 0;
    BSResource_IEntryDB_bPrimaryLoadingThreadActive = flag;
    return shouldClear;  // src: GUESS (low)
}

// sub_140fc7250  name: IOManager::DoOnUnpaused  // src: LE_MAP (?DoOnUnpaused@IOManager@@EAEXPAVBSTaskThread@@@Z, matched by vtable slot 0x18 of IOManager)
// sub_140fc7250: call sub_140ecdb80; if it returned true, set byte_14331B50C = 1; return result.
long long IOManager::InitFlagWrapper() {
    SKD_FN(140fc7250);
    bool called_ok = BSResource_IEntryDB_QIsPrimaryLoadingThread();  // src: GUESS (medium)
    unsigned char flag = (BSResource_IEntryDB_bPrimaryLoadingThreadActive);  // src: GUESS (medium)
    if (called_ok)
        flag = 1;
    BSResource_IEntryDB_bPrimaryLoadingThreadActive = flag;
    return called_ok;  // src: GUESS (low)
}

// sub_140fc73e0  name: IOManager::`scalar deleting destructor'  // src: LE_MAP (??_GIOManager@@UAEPAXI@Z, matched by vtable slot 0x0 of IOManager)
// IOManager deleting destructor: resets vptr, tears down members at +0xE0/+0xC0/+0xD0, base dtor, optional delete(0x128).
IOManager* IOManager::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) (bit 0 gates the delete call) */) {
    SKD_FN(140fc73e0);
    (*(void**)this) = IOManager_vftable;
    SynchronizedPriorityQueue* child = this->postProcessQueue;  // src: GUESS (low)
    if (child)
        ((PolymorphicObject*)child)->DeletingDtor(1);
    if (*(void**)&this->resourceDBA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->resourceDBA);
        this->resourceDBA.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->resourceDBA.size);
    BSTArrayHeapAllocator_dtor(&this->resourceDBA);
    this->BSTaskManager::Destruct();
    if (freeMemory & 1)
        operator_delete_sized(this, 0x128);
    return this;
}

// sub_140fc2f60  name: IOManager::TryCancelTask  // src: FO4_PDB (IOManager::TryCancelTask, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.801), agrees with candidate rank 1)
// sub_140fc2f60 -- advance a job/handle (param_2) through its state machine (state dword @+0xc).
// States 0/5 and 1 are claimed with a CAS to 6 (busy): state 0 and 5 just fire the completion vfunc
// 0x18; state 1 additionally takes a ref, calls the owner's bucket lookup (vfunc 0x40) + check
// (vfunc 0x28), decrements the owner counters on success, then runs the completion vfunc and releases
// its own ref (vfunc 0 on last). State 2 defers (sub_140fc5470) and loops. States 3/4 and unknown
// return 0; state 6 returns 1. Returns 1 when handled, 0 otherwise.
unsigned long long IOManager::TryCancelTask(void* apTask__p, void* apTaskOwner__p) {
    SKD_FN(140fc2f60);
    Struct_140fc2f60_job* apTask /* name src: FO4_PDB */ = (Struct_140fc2f60_job*)apTask__p;
    Opaque_140fc2f60_ctx* apTaskOwner /* name src: FO4_PDB */ = (Opaque_140fc2f60_ctx*)apTaskOwner__p;
    for (;;) {
        switch (*(unsigned*)&((Struct_140fc2f60_apTask*)apTask)->taskState) {
        case 0: {
            bool claimed = (_InterlockedCompareExchange((long*)&((Struct_140fc2f60_apTask*)apTask)->taskState, 6, 0) == 0);  // src: GUESS (high)
            if (claimed) {
                long long jobVtbl = (long long)apTask->unk00;  // src: GUESS (high)
                ((void (*)(long long*, unsigned long long, void*))(*(const BSTask_vtbl**)apTask)->Cancel)((long long*)apTask, 0, apTaskOwner);
                return 1;
            }
            break;
        }
        case 1: {
            bool claimed = (_InterlockedCompareExchange((long*)&((Struct_140fc2f60_apTask*)apTask)->taskState, 6, 1) == 1);  // src: GUESS (high)
            if (claimed) {
                _InterlockedExchangeAdd((long*)&apTask->refs, 1);
                unsigned bucket = ((unsigned int (*)(long long*, long long))(*(const BSTaskManager_vtbl**)this)->vf8)((long long*)this, apTask->taskKey);  // src: GUESS (medium)
                char ok = ((char (*)(long long*, long long))(*(const BSTaskManager_vtbl**)this)->vf5)((long long*)this, apTask->taskKey);  // src: GUESS (medium)
                if (ok != 0) {
                    _InterlockedExchangeAdd(&((long*)this->bucketTaskCounts)[(unsigned long long)bucket], -1);
                    _InterlockedExchangeAdd((long*)((long long*)this + 0x17), -1);
                }
                ((BSTask*)apTask)->Cancel(1, (void*)apTaskOwner);
                long long prevRefs = apTask->refs;  // src: GUESS (medium)
                _InterlockedExchangeAdd((long*)&apTask->refs, -1);
                if ((int)prevRefs != 1) return 1;
                ((PolymorphicObject*)apTask)->DeletingDtor(1);
                return 1;
            }
            break;
        }
        case 2: {
            int deferResult = 0;  // src: GUESS (medium)
            BSTEventSource_enum_BSTaskManagerWaitAction_Notify((long long*)this + 8, &deferResult);
            break;
        }
        case 3:
        case 4:
            return 0;
        case 5: {
            bool claimed = (_InterlockedCompareExchange((long*)&((Struct_140fc2f60_apTask*)apTask)->taskState, 6, 5) == 5);  // src: GUESS (high)
            if (claimed) {
                long long jobVtbl = (long long)apTask->unk00;  // src: GUESS (high)
                ((void (*)(long long*, unsigned long long, void*))(*(const BSTask_vtbl**)apTask)->Cancel)((long long*)apTask, 5, apTaskOwner);
                return 1;
            }
            break;
        }
        case 6:
            return 1;
        default:
            return 0;
        }
    }
}

// sub_140fc3950  name: IOManager::GetCumulativeBucketCount  // src: FO4_PDB (order: between 140fc2f60 and 140fc6660; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// sub_140fc3950: sums the first a2+1 dwords of the array pointed to by a1+0xB0 (the count is a 32-bit a2+1).
int IOManager::GetCumulativeBucketCount(int lastIndex /* src: GUESS (medium) */) {
    SKD_FN(140fc3950);
    BSTaskManager* self = (BSTaskManager*)this;
    unsigned sum = 0;  // src: GUESS (high)
    u64 remaining = (unsigned)(lastIndex + 1);  // src: GUESS (medium)
    u64 byteOffset = 0;  // src: GUESS (medium) [retyped byteOffset -> u64: GUESS (confidence: low), read off the code]
    do {
        byteOffset += 4;
        sum += *(unsigned*)&((Struct_140fc3950_unkB0*)((char*)self->bucketTaskCounts + byteOffset))[-1].taskCount;
        --remaining;
    } while (remaining);
    return sum;
}

// sub_140fc34a0  name: IOManager::Shutdown  // src: GUESS (confidence: medium) (BSTEventSource sinks, worker wake/done events)
// sub_140fc34a0 -- shut down a worker pool that is also an event source (BSTEventSource at
// +0x40: sinks +0x40/+0x48/+0x50, pending registrations +0x58..+0x68, pending
// unregistrations +0x70..+0x80, spin lock +0x88, "notifying" flag +0x90).  Clears
// DAT_14331f56c; only the first caller (+0xA4 counter reaches 1) proceeds.  While workers are
// still active (+0xA0), broadcast event value 2 to every sink under the lock (folding the
// pending register/unregister lists in like BSTEventSource::SendEvent) and Sleep(1).  Then wake
// each worker thread (+0x98 array, +0xA8 count): SetEvent(+0x50), wait on +0x58, and count it
// back in at +0xA0.  Returns true for the caller that did the shutdown.
// EH unwind map: lock guard sub_14017b5d0, allocator functor sub_14010fd00.
bool IOManager::Shutdown_140fc34a0() {
    SKD_FN(140fc34a0);
    Pool* p /* src: GUESS (high) */ = (Pool*)this;
    BSTaskThread_sDoPauseSleep = 0;
    if (_InterlockedIncrement(&p->entered) != 1) return false;
    unsigned i = 0;  // src: GUESS (medium) worker loop index
    if (p->active) {
        SinkArr* sinks = &p->sinks;  // src: GUESS (medium)
        do {
            int evt = 2;  // src: GUESS (medium) event value broadcast to sinks
            {
                LockGuard g(p->lock);  // src: GUESS (high) spin lock guard
                bool was = p->notifying;  // src: GUESS (medium) saved notifying flag
                p->notifying = true;
                if (!was && p->pendingAdd.size) {
                    unsigned n = p->pendingAdd.size;  // src: GUESS (low)
                    if (n) {
                        Sink** it = p->pendingAdd.data;  // src: GUESS (medium)
                        Sink** end = it + n;  // src: GUESS (medium)
                        if (end != it) {
                            do {
                                if (find(sinks, *it) == 0xFFFFFFFF) {
                                    unsigned idx = BSTArrayBase_AddUninitialized(&sinks->size, &Functor(sinks), sinks->cap, 8);  // src: GUESS (medium)
                                    if (idx != 0xFFFFFFFF) sinks->data[idx] = *it;
                                }
                                ++it;
                            } while (it != end);
                        }
                    }
                    if (p->pendingAdd.data) p->pendingAdd.size = 0;
                }
                unsigned n = sinks->size;  // src: GUESS (medium) sink count
                if (n) {
                    Sink** it = sinks->data;  // src: GUESS (medium)
                    Sink** end = it + n;  // src: GUESS (medium)
                    int stop = 0;  // src: GUESS (medium) handler return, stops the broadcast
                    if (end != it) {
                        do {
                            if (stop) break;
                            if (!p->pendingRemove.size || find(&p->pendingRemove, *it) == 0xFFFFFFFF)
                                stop = ((BSTEventSink*)(*it))->ProcessEvent((const void*)&evt, (void*)sinks);  // class: GUESS (confidence: low) (read, not recorded)
                            ++it;
                        } while (end != it);
                    }
                }
                p->notifying = was;
                if (!was && p->pendingRemove.size) {
                    unsigned m = p->pendingRemove.size;  // src: GUESS (low)
                    if (m) {
                        Sink** it = p->pendingRemove.data;  // src: GUESS (medium)
                        Sink** end = it + m;  // src: GUESS (medium)
                        for (; it != end; ++it) {
                            unsigned idx = find(sinks, *it);  // src: GUESS (medium)
                            if (idx != 0xFFFFFFFF) {
                                unsigned sz = sinks->size;  // src: GUESS (medium)
                                unsigned cnt = 1;  // src: GUESS (medium) elements to remove
                                if (sz - idx - 1 < cnt) cnt = sz - idx - 1;
                                BSTArrayBase_MoveItems(&sinks->size, sinks->data, idx, sz - cnt, cnt, 8);
                                sinks->size += 0xFFFFFFFF;
                            }
                        }
                    }
                    if (p->pendingRemove.data) p->pendingRemove.size = 0;
                }
            }
            Sleep(1);
        } while (p->active);
    }
    if (p->workerCount) {
        do {
            Worker* w = p->workers[i];  // src: GUESS (medium) worker being shut down
            SetEvent(w->wake);
            WaitForSingleObject(w->done, 0xFFFFFFFF);
            _InterlockedIncrement(&p->active);
            ++i;
        } while (i < p->workerCount);
    }
    return true;
}
