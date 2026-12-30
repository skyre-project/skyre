// BSTaskManagerThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskManagerThread.h
#include "polymorphic_object.h"
#include "types/SynchronizedMap.h"
#include "types/BSTaskManager.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/BSTaskManagerThread.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void sub_140fc4970(void* a);
extern "C" bool LockFreeHashMapIterator_Next(void* mgr, void* iter, void* outKey, void* outTask, bool flag);  // 140fc5040
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a68bd0[];
extern "C" float DAT_1420cf630;
extern "C" float DAT_1420ccad4;
namespace {

struct Task {
    void** vftable;
    volatile long refCount;
    volatile long state;
};

struct TaskPtr {
    Task* p;
    __forceinline TaskPtr() : p(nullptr) {}
    __forceinline ~TaskPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
    __forceinline void clear() {
        if (p) {
            Task* old = p;
            p = nullptr;
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    }
};

struct SyncMapIter {
    void** vftable;
    unsigned int idx;
    unsigned int pad0;
    long long unk10;
    unsigned char flags;

    __forceinline SyncMapIter() : vftable(vtbl_141a68bd0), idx(0), unk10(0), flags(0) {}
    __forceinline ~SyncMapIter() {
        sub_140fc4970(this);
    }
    __forceinline void reset() {
        ((void (*)(void*))(*(const SynchronizedMap_vtbl**)this)->AllocateInterface)(this);  // class: GUESS (confidence: low) (read, not recorded)
        idx = 0;
        flags &= 0xFC;
    }
    __forceinline void reset2(bool& b) {
        ((void (*)(void*))(*(const SynchronizedMap_vtbl**)this)->AllocateInterface)(this);  // class: GUESS (confidence: low) (read, not recorded)
        flags &= 0xFC;
        b = false;
        idx = 0;
    }
};

}
extern "C" char DAT_141a68a38[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140fc39d0  name: BSTaskManagerThread::ThreadProc  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSThread; 5 of 5 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fc39d0: BSTaskManagerThread worker loop
uint32_t BSTaskManagerThread::ThreadProc() {
    SKD_FN(140fc39d0);
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, "ScrapHeap TaskThread");

    while (!*(bool*)&this->exit) {
        SyncMapIter iter;  // src: GUESS (medium) sync-map iterator passed to the task-fetch call
        WaitForSingleObject(this->taskEventEventHandle, 0xFFFFFFFF);
        bool didWork = false;  // src: GUESS (medium) set once a task was executed this pass
        float timeSlice = fBSTaskTime_General;  // src: GUESS (low) time-budget scale factor
        long long startTicks = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) timestamp at start of budget window
        long long limit = BSPrecisionTimer_fFrequencyMS * timeSlice;  // src: GUESS (medium) time budget in ticks

        while ((iter.flags & 2) == 0 && !*(bool*)&this->exit) {
            if (WaitForSingleObject(this->semaphoreHandle, 0) == 0x102) {
                void* mgr = this->askManager;  // src: GUESS (medium) manager owning the worker callbacks
                ((BSTaskManager*)mgr)->DoOnPaused(this);
                WaitForSingleObject(this->semaphoreHandle, 0xFFFFFFFF);
                mgr = this->askManager;
                ((BSTaskManager*)mgr)->DoOnUnpause(this);
                iter.reset();
            }

            BSTaskManager* mgr = this->askManager;  // src: GUESS (medium) manager owning the worker callbacks
            mgr->DoOnPreRunTask(this);

            TaskPtr task;
            s64 key;  // src: GUESS (low) out-key filled by the task fetch
            if (LockFreeHashMapIterator_Next(this->askManager, &iter, &key, &task.p, !didWork)) {
                if (task.p->state == 1) {
                    bool exchanged = (_InterlockedCompareExchange(&task.p->state, 3, 1) == 1);  // src: GUESS (medium) claimed the task via state 1 -> 3
                    _mm_mfence();
                    if (exchanged) {
                        didWork = true;
                        BSTaskManager* runManager = this->askManager;  // src: GUESS (low) manager for the first task hook
                        Task* t = task.p;  // src: GUESS (medium) claimed task
                        ((void (*)(void*, Task*))(*(BSTaskManager_vtbl**)runManager)->RunTask)(runManager, t);
                        BSTaskManager* finishManager = this->askManager;  // src: GUESS (low) manager for the second task hook
                        ((void (*)(void*, Task*))(*(BSTaskManager_vtbl**)finishManager)->FinishTask)(finishManager, t);
                        if (iter.idx >= 4) {
                            int sum = 0;  // src: GUESS (low) sum of four ints in a manager table
                            char* base = ((char*)this->askManager->bucketTaskCounts);  // src: GUESS (low) table base
                            for (long long i = 0; i < 4; ++i) {  // src: GUESS (medium) loop index over 4 entries
                                sum += ((int*)base)[i];
                            }
                            if (sum != 0) {
                                iter.reset2(didWork);
                            }
                        }
                    }
                }
            } else {
                if ((iter.flags & 2) == 0) {
                    iter.reset2(didWork);
                }
            }

            task.clear();

            if (BSPrecisionTimer_GetTimer() - startTicks > limit) {
                float sliceRefresh = fBSTaskTime_General;  // src: GUESS (low) time-budget scale factor
                startTicks = BSPrecisionTimer_GetTimer();
                limit = BSPrecisionTimer_fFrequencyMS * sliceRefresh;
            }

            ReleaseSemaphore(this->semaphoreHandle, 1, nullptr);
        }
    }
    return 0;
}

// sub_140fc4750  name: BSTaskManagerThread::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSThread; 4 of 4 other sourced functions in this slot have the name)
// BSTaskThread teardown: reset vtable, CloseHandle x2, base cleanup, conditional free(size 0x70).
BSTaskManagerThread* BSTaskManagerThread::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140fc4750);
    (*(void**)(this)) = BSTaskThread_vftable;
    CloseHandle(this->taskEventEventHandle);
    CloseHandle(this->semaphoreHandle);
    // base dtor: BSThread::~BSThread
    this->Destruct_140ce3fe0();
    if (freeFlag & 1)
        operator_delete_sized(this, 0x70);
    return this;
}
