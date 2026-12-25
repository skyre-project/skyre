// BSWin32TaskletManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32TaskletManager.h
#include "types/MemoryManager.h"
#include "types/BSTaskletGroupData.h"
#include "types/BSWin32TaskletData.h"
#include <windows.h>
#include "types/BSWin32TaskletManager.h"
#include "types/BSWin32TaskletGroupData.h"
#include <stddef.h>
#include <new>
#include <intrin.h>
#include "field_mem_alloc.h"
#include "types/Struct_1404d6960.h"
#include "types/BSTaskletGroupTask.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec5290_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec5290_this_h {
    unsigned char _pad_0[0x30];
    unsigned char threadHandlesHandle[0x8];  // 30  // src: FO4_PDB (confidence: medium) (BSWin32TaskletManager::hThreadHandles)
};
}

namespace {
// Struct_140ec5290_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec5290_this_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" char DAT_141a42fc0[];
extern "C" char DAT_141a430d8[];
extern "C" unsigned long __stdcall BSWin32TaskletManager_ThreadProc(void*);  // 140ec59b0
extern "C" unsigned long __stdcall BSWin32TaskletManager_StartupThreadProc(void*);  // 140ec5980
extern "C" char vtbl_141a430d8[];
extern "C" long long BSTaskletManager_dtor_c39d0(void* self);  // 140ec39d0
extern "C" BSWin32TaskletGroupData* BSWin32TaskletGroupData_ctor(void* self);  // 140ec5a70
namespace {
struct Obj {
    char d[0x50];
    Obj() { BSWin32TaskletGroupData_ctor(this); }
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
typedef unsigned char(__fastcall* PredFn)(void*);
typedef void(__fastcall* VoidFn)(void*);

// sub_140ec4f30  name: BSWin32TaskletManager::BSWin32TaskletManager  // src: LE_MAP (??0BSWin32TaskletManager@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec4f30 -- BSWin32TaskletManager constructor(self, threadCount): sets up the base manager
// (vptr, wake semaphore at +0x10 [max 1], flags), then the Win32 side: clamps the worker count
// to 6 (+0x28), initialises the critical section at +0x80, creates the work semaphore
// (+0x4a8, max 0x7fffffff), clears the task slot table (+0xa8..+0x2a8) and the thread
// handle/id tables, and starts the suspended worker threads (sub_140ec59b0, handles at +0x30,
// ids at +0x60) while counting how many were created (+0x2c). If any started, it flags the
// manager active (+8) and starts the controller thread (sub_140ec5980, handle at +0x20).
BSWin32TaskletManager* BSWin32TaskletManager::Construct(unsigned workerCount /* src: GUESS (medium) */) {
    SKD_FN(140ec4f30);
    BSWin32TaskletManager* self /* src: GUESS (high) */ = this;
    unsigned long long* qwords = (unsigned long long*)self;  // src: GUESS (low)
    unsigned long threadId;  // src: GUESS (medium)
    *(unsigned short*)&self->available = 0;
    *(void**)self = BSTaskletManager_vftable;
    HANDLE wakeSem = CreateSemaphoreA(0, 0, 1, 0);  // src: GUESS (medium)
    self->unk1C = 1;
    self->instanceSema = wakeSem;
    self->unk18 = 0;
    *(void**)self = BSWin32TaskletManager_vftable;
    qwords[4] = 0;
    this->numThreadsCreated = 0;
    if (workerCount > 6) workerCount = 6;  // cap at the pool maximum
    self->terminated = false;
    self->numThreads = workerCount;
    InitializeCriticalSection((LPCRITICAL_SECTION)(&self->queueLock));
    qwords[0x95] = (unsigned long long)CreateSemaphoreA(0, 0, 0x7fffffff, 0);
    // clear the task slot table
    qwords[0x15] = 0;
    qwords[0x16] = 0;
    qwords[0x17] = 0;
    qwords[0x18] = 0;
    qwords[0x19] = 0;
    qwords[0x1a] = 0;
    qwords[0x1b] = 0;
    qwords[0x1c] = 0;
    qwords[0x1d] = 0;
    qwords[0x1e] = 0;
    qwords[0x1f] = 0;
    qwords[0x20] = 0;
    qwords[0x21] = 0;
    qwords[0x22] = 0;
    qwords[0x23] = 0;
    qwords[0x24] = 0;
    qwords[0x25] = 0;
    qwords[0x26] = 0;
    qwords[0x27] = 0;
    qwords[0x28] = 0;
    qwords[0x29] = 0;
    qwords[0x2a] = 0;
    qwords[0x2b] = 0;
    qwords[0x2c] = 0;
    qwords[0x2d] = 0;
    qwords[0x2e] = 0;
    qwords[0x2f] = 0;
    qwords[0x30] = 0;
    qwords[0x31] = 0;
    qwords[0x32] = 0;
    qwords[0x33] = 0;
    qwords[0x34] = 0;
    qwords[0x35] = 0;
    qwords[0x36] = 0;
    qwords[0x37] = 0;
    qwords[0x38] = 0;
    qwords[0x39] = 0;
    qwords[0x3a] = 0;
    qwords[0x3b] = 0;
    qwords[0x3c] = 0;
    qwords[0x3d] = 0;
    qwords[0x3e] = 0;
    qwords[0x3f] = 0;
    qwords[0x40] = 0;
    qwords[0x41] = 0;
    qwords[0x42] = 0;
    qwords[0x43] = 0;
    qwords[0x44] = 0;
    qwords[0x45] = 0;
    qwords[0x46] = 0;
    qwords[0x47] = 0;
    qwords[0x48] = 0;
    qwords[0x49] = 0;
    qwords[0x4a] = 0;
    qwords[0x4b] = 0;
    qwords[0x4c] = 0;
    qwords[0x4d] = 0;
    qwords[0x4e] = 0;
    qwords[0x4f] = 0;
    qwords[0x50] = 0;
    qwords[0x51] = 0;
    qwords[0x52] = 0;
    qwords[0x53] = 0;
    qwords[0x54] = 0;
    unsigned idx = 0;  // src: GUESS (medium)
    qwords[6] = 0;
    qwords[0xc] = 0;
    qwords[7] = 0;
    qwords[8] = 0;
    qwords[0xd] = 0;
    qwords[9] = 0;
    qwords[0xa] = 0;
    qwords[0xe] = 0;
    qwords[0xb] = 0;
    // start the suspended workers, counting only those that were created
    for (; idx < self->numThreads; ++idx) {
        HANDLE threadHandle = CreateThread(0, 0, BSWin32TaskletManager_ThreadProc, self, CREATE_SUSPENDED, (LPDWORD)((char*)&self->threadIDs + 4 * (unsigned long long)idx));  // src: GUESS (medium)
        *(HANDLE*)((char*)&self->threadHandles + 8 * (unsigned long long)idx) = threadHandle;
        if (!threadHandle) break;
        ++this->numThreadsCreated;
    }
    unsigned started = this->numThreadsCreated;  // src: GUESS (medium)
    self->available = (started != 0);
    if (started) qwords[4] = (unsigned long long)CreateThread(0, 0, BSWin32TaskletManager_StartupThreadProc, self, 0, &threadId);
    return self;
}

// sub_140ec5250  name: BSWin32TaskletManager::~BSWin32TaskletManager  // src: FO4_PDB (BSWin32TaskletManager::~BSWin32TaskletManager, tufill sim 1.00)
// BSWin32TaskletManager destructor body: set vtable, close semaphore handle, delete CS, chain to base dtor.
long long BSWin32TaskletManager::Destruct() {
    SKD_FN(140ec5250);
    (*(void**)this) = vtbl_141a430d8;
    CloseHandle(this->startSemaphore);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&this->queueLock[0]));
    return BSTaskletManager_dtor_c39d0(this);
}

// sub_140ec5290  name: BSWin32TaskletManager::ShutdownAllTasks  // src: FO4_PDB (BSWin32TaskletManager::ShutdownAllTasks, vtable sim 0.82)
// Task manager shutdown: set quit flag, if threads started wake each worker via semaphore and wait for all, then close handles.
int BSWin32TaskletManager::Shutdown() {
    SKD_FN(140ec5290);
    unsigned int i = 0;  // src: GUESS (low)
    this->terminated = 1;
    if (this->signaled) {
        unsigned int n = this->numThreadsCreated;  // src: GUESS (medium)
        for (unsigned int k = 0; k < n; ++k)  // src: GUESS (medium)
        {
            ReleaseSemaphore(this->startSemaphore, 1, nullptr);
            n = this->numThreadsCreated;
        }
        WaitForMultipleObjects(n, (const HANDLE*)&this->threadHandles, TRUE, INFINITE);
    }
    if (this->numThreadsCreated) {
        do {
            CloseHandle(*(HANDLE*)&((Struct_140ec5290_this_el*)((Struct_140ec5290_this_h*)this)->threadHandlesHandle)[i].unk00[0]);
            i = i + 1;
        } while (i < this->numThreadsCreated);
    }
    return CloseHandle(this->initThreadHandle);
}

// sub_140ec54f0  name: BSWin32TaskletManager::CreateTaskGroupData  // src: FO4_PDB (BSWin32TaskletManager::CreateTaskGroupData, vtable sim 0.74)
// Task manager: allocate (0x50 bytes, pooled) and construct a task-control object, store it in *out; true on success.
bool BSWin32TaskletManager::CreateTaskGroupData(void** out) {
    SKD_FN(140ec54f0);
    Obj* taskControl = new Obj;  // src: GUESS (medium) (allocated task-control object)
    *out = taskControl;
    return taskControl != nullptr;
}

// sub_140ec5560  name: BSWin32TaskletManager::OpenTaskGroupData  // src: FO4_PDB (BSWin32TaskletManager::OpenTaskGroupData, vtable sim 0.89)
// Task handle: under its CS, if not already claimed, wait(0) on its event, mark claimed/active, clear flags; returns true if newly claimed.
long long BSWin32TaskletManager::OpenTaskGroupData(BSTaskletGroupData* task__p /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    BSWin32TaskletGroupData* task = (BSWin32TaskletGroupData*)task__p;
    SKD_FN(140ec5560);
    unsigned char r;  // src: GUESS (medium) claim result, 1 if newly claimed
    // Critical section guards the claimed flag; the event wait uses timeout 0 so it never blocks.
    EnterCriticalSection((LPCRITICAL_SECTION)&task->groupDataLock[0]);
    if (task->attached) {
        r = 0;
    } else {
        WaitForSingleObject(task->completionSemaphore, 0);
        *(unsigned short*)&task->attached = 0x101;
        *(long long*)&task->queuedTaskCount = 0;
        r = 1;
        task->isFinished = 0;
        task->cancelled = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&task->groupDataLock[0]);
    return r;
}

// sub_140ec55d0  name: BSWin32TaskletManager::AttachTaskData  // src: FO4_PDB (BSWin32TaskletManager::AttachTaskData, vtable sim 0.91)
// Task manager: try to bind a task to a queue slot (CAS slot+0x1c 0->1) under the task's CS and enqueue it; optionally clears the task's +0x41 flag.
long long BSWin32TaskletManager::AttachTaskData(char* task__p /* src: GUESS (medium) */, char* slot__p /* src: GUESS (medium) */, char clearFlag /* src: GUESS (medium) */) {
    BSWin32TaskletGroupData* task = (BSWin32TaskletGroupData*)task__p;
    BSWin32TaskletData* slot = (BSWin32TaskletData*)slot__p;
    SKD_FN(140ec55d0);
    unsigned char result;  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)(&task->groupDataLock[0]));
    if (_InterlockedCompareExchange((volatile long*)&slot->taskLock, 1, 0))
        goto fail;
    _mm_mfence();
    if (!task->attached || !task->allowTaskAttach || slot->groupData) {
        slot->taskLock.lock = 0;
        _mm_mfence();
    fail:
        result = 0;
    } else {
        *(char**)&slot->groupData = (char*)task;
        slot->yielding = 0;
        if (clearFlag)
            task->allowTaskAttach = 0;
        // Result of the enqueue helper becomes the return value.
        unsigned char enqueueResult = this->QueueTaskData(slot);  // src: GUESS (medium)
        ++*(int*)&task->queuedTaskCount;
        result = enqueueResult;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(&task->groupDataLock[0]));
    return result;
}

// sub_140ec5690  name: BSWin32TaskletManager::CloseTaskGroupData  // src: FO4_PDB (BSWin32TaskletManager::CloseTaskGroupData, vtable sim 1.00)
// Task handle: under its CS, if active clear the +0x41 flag; returns whether it was active.
long long BSWin32TaskletManager::CloseTaskGroupData(BSWin32TaskletGroupData* task) {
    SKD_FN(140ec5690);
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(&task->groupDataLock[0]);  // src: GUESS (medium) critical section guarding the task
    unsigned char wasActive;  // src: GUESS (medium) result: whether the task was active
    EnterCriticalSection(cs);
    if (task->attached) {
        task->allowTaskAttach = 0;
        wasActive = 1;
    } else {
        wasActive = 0;
    }
    LeaveCriticalSection(cs);
    return wasActive;  // src: GUESS (low)
}

// sub_140ec59e0  name: BSWin32TaskletManager::`scalar deleting destructor'  // src: FO4_PDB (BSWin32TaskletManager::`scalar deleting destructor', vtable sim 0.77)
// sub_140ec59e0 -- BSWin32TaskletManager scalar-deleting destructor: reset vtable, close the work
// semaphore (+0x4a8), delete the list lock (+0x80), run the base-class dtor (sub_140ec39d0), and
// free the 0xab0-byte object when bit 0 of the flags is set.
BSWin32TaskletManager* BSWin32TaskletManager::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140ec59e0);
    (*(void**)this) = vtbl_141a430d8;
    CloseHandle(*(HANDLE*)((char*)this + 0x4a8));
    DeleteCriticalSection((LPCRITICAL_SECTION)(&this->queueLock[0]));
    BSTaskletManager_dtor_c39d0(this);
    if (flags & 1) operator_delete_sized(this, 0xab0);
    return this;
}

// sub_140ec5340  name: BSWin32TaskletManager::ProcessTasklet  // src: FO4_PDB (BSWin32TaskletManager::ProcessTasklet, tufill sim 0.76)
// Task manager worker step: wait on the work semaphore (block if `block`, else poll), pop the first queued task
// from the lowest non-empty priority list (64 intrusive singly-linked lists at +0xa8) under CS +0x80, then run it
// (vtable +8 = can-run, +0x10 = run, +0x18 = finish) if it belongs to `owner` (or any owner when null); tasks of other
// owners are re-flagged and requeued. When done, bump the owner group's completion count and wake its waiter event.
void BSWin32TaskletManager::ProcessTasklet(char* ownerFilter /* src: GUESS (medium) */, char block /* src: GUESS (medium) */) {
    SKD_FN(140ec5340);
    BSTaskletGroupTask* group = 0;
    BSWin32TaskletData* task = nullptr;  // src: GUESS (medium)
    HANDLE sem = this->startSemaphore;  // src: GUESS (medium)
    if (block)
        WaitForSingleObject(sem, INFINITE);
    else if (WaitForSingleObject(sem, 0) == WAIT_TIMEOUT)
        return;

    if (this->terminated)
        return;

    EnterCriticalSection((LPCRITICAL_SECTION)(&this->queueLock[0]));
    unsigned int i = 0;  // src: GUESS (high)
    char** head = (char**)&this->taskQueueHeads;  // src: GUESS (medium)
    while (true) {
        task = (BSWin32TaskletData*)*head;
        if (task)
            break;
        ++i;
        ++head;
        if (i >= 0x40)
            goto unlock;
    }
    *head = (char*)task->link;
    group = (BSTaskletGroupTask*)task->groupData;
unlock:
    LeaveCriticalSection((LPCRITICAL_SECTION)(&this->queueLock[0]));

    if (task && group) {
        Struct_1404d6960* vt = (Struct_1404d6960*)(*(void**)task);  // src: GUESS (low)
        BSTaskletGroupTask* owner = group;  // src: GUESS (medium)
        if (!ownerFilter || ownerFilter == (char*)owner) {
            if (!owner->isCancelled && (!task->runOnStartup || ((PredFn)((const BSWin32TaskletData_vtbl*)vt)->OnStartup)(task)))  // class: GUESS (confidence: medium) (read, not recorded)
            {
                BSWin32TaskletData* taskVt = (BSWin32TaskletData*)(*(void**)task);  // src: GUESS (low)
                task->runOnStartup = 0;
                ((VoidFn)(*(const BSWin32TaskletData_vtbl**)task)->Process)(task);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        } else {
            task->yielding = 1;  // re-flag: task belongs to another owner, requeued below
        }

        if (!task->yielding || owner->isCancelled) {
            ((VoidFn)(*(const BSWin32TaskletData_vtbl**)task)->OnComplete)(task);  // class: GUESS (confidence: medium) (read, not recorded)
            task->groupData = 0;
            task->taskLock.lock = 0;
            _mm_mfence();
            EnterCriticalSection((LPCRITICAL_SECTION)(&owner->groupLock));
            int done = owner->refCount + 1;  // src: GUESS (medium)
            bool noPending = owner->isDoneSignalSuppressed == 0;  // src: GUESS (medium)
            owner->refCount = done;
            bool signal = noPending && done == owner->pendingCount;  // src: GUESS (medium)
            LeaveCriticalSection((LPCRITICAL_SECTION)(&owner->groupLock));
            if (signal)
                ReleaseSemaphore((HANDLE)owner->owner, 1, nullptr);
        } else {
            this->QueueTaskData(task);
        }
    }
}

// sub_140ec54c0  name: BSWin32TaskletManager::IsTaskletThread  // src: FO4_PDB (BSWin32TaskletManager::IsTaskletThread, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// Task manager: true if value is present in the six-entry int array at +0x60.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int BSWin32TaskletManager::IsTaskletThread_140ec54c0(int value /* src: GUESS (high) */) {
    SKD_FN(140ec54c0);
    unsigned int n = 0;  // src: GUESS (medium)
    int* p = (int*)&this->threadIDs;  // src: GUESS (medium)
    do {
        if (*p == value)
            return 1;
        ++n;
        ++p;
    } while (n < 6);
    return 0;
}

// sub_140ec56e0  name: BSWin32TaskletManager::DestroyTaskGroupData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of BSTaskletManager; the LE vtable of the class has the same number of slots and this function there)
void BSWin32TaskletManager::DestroyTaskGroupData_140ec56e0(void*** a) {
    SKD_FN(140ec56e0);
    void* x = (void*)this;
    if (a) ((PolymorphicObject*)a)->DeletingDtor(1);
}
