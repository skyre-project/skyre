// BSWin32TaskletManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32TaskletManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSWin32TaskletManager.cpp.
#include "types/BSWin32TaskletManager.h"
#include "types/BSWin32TaskletData.h"
#include <windows.h>
#include "types/BSTaskletGroupTask.h"
#include "field_mem_alloc.h"
#include <intrin.h>

namespace {
// Struct_140ec5700_unkA8_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec5700_unkA8_el {
    long long head;  // 00  src: GUESS (medium)
};
}
struct BSTaskletManager;

namespace {
// Struct_140ec5700_groupData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec5700_groupData {
    unsigned char _pad_0[0x44];
    unsigned int priority;  // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec5700_groupData) == 0x48, "Struct_140ec5700_groupData layout");
}
namespace {
// Struct_140ec57d0_task: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec57d0_task {
    void* unk00;                        // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x3];
    int unk1C;                          // 1C
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140ec57d0_task) == 0x28, "Struct_140ec57d0_task layout");
}
extern "C" unsigned long BSSemaphore_Wait(void*);  // 140ec5a40
extern "C" void BSTaskletManager_OnStartup();  // 140ec3c00
extern "C" unsigned int BSTaskletManager_OnExit(BSTaskletManager*);  // 140ec3c50

namespace {
// Struct_140ec5700_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ec5700_this_a {
    unsigned char _pad_0[0x2A8];
    void* queueTails[1];  // 2A8  src: GUESS (medium)
};
}

// sub_140ec5700  name: BSWin32TaskletManager::QueueTaskData  // src: FO4_PDB (BSWin32TaskletManager::QueueTaskData, exact hash of the masked bytes, unique on both sides)
// Task manager: append a queued slot to the per-priority intrusive list (priority = owner task +0x44 clamped to 63) under CS +0x80, then signal the worker semaphore.
char BSWin32TaskletManager::QueueTaskData(BSWin32TaskletData* slot /* src: GUESS (medium) */) {
    SKD_FN(140ec5700);
    // slot+0x10 holds the owner task; a null owner means nothing to queue
    if (!slot->groupData)
        return 0;
    EnterCriticalSection((LPCRITICAL_SECTION) & this->queueLock[0]);
    unsigned long long priority = ((Struct_140ec5700_groupData*)slot->groupData)->priority;  // src: GUESS (medium)
    // clamp priority to the 64 per-priority list heads
    if ((unsigned int)priority >= 0x40)
        priority = 0x3f;
    // empty list: tail pointer starts at the list head itself
    if (!((Struct_140ec5700_unkA8_el*)(&this->queueHead))[priority].head)
        *(char**)&((Struct_140ec5700_this_a*)this)->queueTails[priority] = (char*)&((Struct_140ec5700_unkA8_el*)(&this->queueHead))[priority];
    **(char***)&((Struct_140ec5700_this_a*)this)->queueTails[priority] = (char*)slot;
    *(char**)&((Struct_140ec5700_this_a*)this)->queueTails[priority] = (char*)&slot->link;
    slot->link = 0;
    slot->yielding = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION) & this->queueLock[0]);
    ReleaseSemaphore(this->startSemaphore, 1, nullptr);
    return 1;
}

// sub_140ec57d0  name: BSWin32TaskletManager::ProcessQueue  // src: FO4_PDB (BSWin32TaskletManager::ProcessQueue, exact hash of the masked bytes, unique on both sides)
// sub_140ec57d0 -- BSWin32TaskletManager worker loop.  Each pass waits on the manager's work
// semaphore (+0x4a8), then, under the list lock (+0x80), takes the first non-empty bucket head of the
// 0x40 priority lists at +0xa8 (popping it via task->next at +0x20).  The task's group (+0x10) is
// serviced: tasks that are not cancelled (group+0x42) run their vslot-1 predicate / vslot-2 body; a
// finished or cancelled task is released (vslot-3), un-linked from the group, and the group's
// completion counter (+0x4c vs +0x48) is bumped under the group lock, signalling the group
// semaphore (+0x10) when the last task of a closed group completes.  Otherwise the task is requeued
// via sub_140ec5700.  Loops until the manager's stop flag (+0x78) is set, yielding with Sleep(1).
void BSWin32TaskletManager::ProcessQueue() {
    SKD_FN(140ec57d0);
    while (!this->terminated) {
        BSTaskletGroupTask* group = 0;  // src: GUESS (medium) (task's owning group, from task+0x10)
        BSWin32TaskletData* task = 0;  // src: GUESS (medium) (queued work item popped from bucket)
        WaitForSingleObject(this->startSemaphore, INFINITE);
        if (!this->terminated) {
            EnterCriticalSection((LPCRITICAL_SECTION)(&this->queueLock[0]));
            char** slot = (char**)&this->queueHead;  // src: GUESS (medium) (cursor over the priority bucket array)
            for (unsigned i = 0; i < 0x40; ++i, ++slot) {  // src: GUESS (high) (loop over 0x40 buckets)
                task = (BSWin32TaskletData*)*slot;
                if (task) {
                    *slot = (char*)task->link;
                    group = (BSTaskletGroupTask*)task->groupData;
                    break;
                }
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(&this->queueLock[0]));
            if (task && group) {
                if (!group->isCancelled &&
                    (!task->runOnStartup || task->OnStartup())) {  // src: GUESS (confidence: medium) (read off the code: vcall BSWin32TaskletData)
                    task->runOnStartup = 0;
                    task->Process();
                }
                if (!task->yielding || group->isCancelled) {
                    task->OnComplete();
                    *(void**)&task->groupData = 0;
                    task->taskLock.lock = 0;
                    _mm_mfence();
                    EnterCriticalSection((LPCRITICAL_SECTION)(&group->groupLock));
                    int n = group->refCount + 1;  // src: GUESS (medium) (completed-task count after increment)
                    group->refCount = n;
                    bool done = !group->isDoneSignalSuppressed && n == group->pendingCount;  // src: GUESS (medium) (group closed and all tasks complete)
                    LeaveCriticalSection((LPCRITICAL_SECTION)(&group->groupLock));
                    if (done) ReleaseSemaphore((HANDLE)group->owner, 1, 0);
                } else {
                    this->QueueTaskData(task);
                }
            }
        }
        Sleep(1);
    }
}

// sub_140ec5940  name: BSWin32TaskletManager::ResumeTaskletThreads  // src: FO4_PDB (BSWin32TaskletManager::ResumeTaskletThreads, exact hash of the masked bytes, unique on both sides)
// sub_140ec5940 -- resume every worker thread of a tasklet pool: count at +0x2c, HANDLE array at +0x30.
void BSWin32TaskletManager::ResumeTaskletThreads() {
    SKD_FN(140ec5940);
    for (unsigned i = 0; i < this->numThreadsCreated; ++i)
        ResumeThread(((HANDLE*)&this->threadHandles)[i]);
}

// sub_140ec5980  name: BSWin32TaskletManager::StartupThreadProc  // src: GUESS (confidence: medium) (thread entry; waits on start gate at +0x10, resumes pool threads, then ExitThread0)
// sub_140ec5980 -- worker-thread entry that runs the pool start-up: wait on the start gate at
// param+0x10 (sub_140ec5a40), resume the pool's threads (sub_140ec5940), then ExitThread(0).
void BSWin32TaskletManager::StartupThreadProc() {
    SKD_FN(140ec5980);
    BSSemaphore_Wait(reinterpret_cast<char*>(this) + 0x10);
    this->ResumeTaskletThreads();
    ExitThread(0);
}

// sub_140ec59b0  name: BSWin32TaskletManager::ThreadProc  // src: FO4_PDB (BSWin32TaskletManager::ThreadProc, callerprop (fixpoint) sim 1.00)
// sub_140ec59b0 -- BSWin32TaskletManager worker-thread entry: per-thread init (sub_140ec3c00),
// the worker loop (sub_140ec57d0), per-thread teardown (sub_140ec3c50), then ExitThread(0).
void BSWin32TaskletManager::ThreadProc() {
    SKD_FN(140ec59b0);
    BSTaskletManager_OnStartup();
    this->ProcessQueue();
    BSTaskletManager_OnExit(this);
    ExitThread(0);
}
