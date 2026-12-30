// IOManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IOManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with IOManager.cpp.
#include "polymorphic_object.h"
#include "types/TESModelDB__TESQueuedHandles.h"
#include "types/SynchronizedQueue.h"
#include "types/IOTask.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/IOManager.h"
#include <intrin.h>
#include "types/BSTaskManager.h"
#include <windows.h>
#include "field_vcall_ref_extra_handle.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fc7380_unk08: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fc7380_unk08 {
    unsigned char _pad_0[0x58];
    unsigned char semaphore[0x8];  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc7380_unk08) == 0x60, "Struct_140fc7380_unk08 layout");
}

namespace {
// Struct_140fc6ea0_lastRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc6ea0_lastRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140fc6ea0_lastRef) == 0xC, "Struct_140fc6ea0_lastRef layout");
}
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void sub_140fc7530(void* q, void* out);
extern "C" void BSAutoLock_BSSpinLock_ctor(void* guard, void* src);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface_9cdb0(void* p);  // 14019cdb0
extern "C" char LockFreeQueue_Pop_9d160(void* p, void* out);  // 14019d160
extern "C" char DAT_14331f580;
extern "C" unsigned DAT_1420cf660;
extern "C" unsigned DAT_1420cf648;
extern "C" float DAT_1420ccad4;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
namespace {
struct TagScope_140fc68c0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140fc68c0(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_140fc68c0() { *slot = old; }
};
struct Task {
    void* vt;
    volatile int rc;
    int unk0C;  // 0C
};
__forceinline void relTask(Task* t) {
    if (_InterlockedExchangeAdd((volatile long*)&t->rc, -1) == 1) ((PolymorphicObject*)t)->DeletingDtor(1);
}
struct Hnd {
    Task* p;
    ~Hnd() {
        if (p) relTask(p);
    }
};
struct LockGuard {
    unsigned* lock;
    explicit LockGuard(void* src) { BSAutoLock_BSSpinLock_ctor(this, src); }
    ~LockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};
}
extern "C" bool IOManager_Shutdown(char* self);  // 140fc34a0
extern "C" bool sub_140fc3840(BSTaskManager* self);
extern "C" bool LockFreeHashMapIterator_Next(char* self, void* it, void* r, void* out, bool flag);  // 140fc5040
extern "C" void BSResource_IEntryDB_FlushLoads(long long* self, unsigned int param2, unsigned int param3);  // 140ecd7c0
extern "C" char DAT_141a68bd0[];
extern "C" void (*DAT_141a68bd8)(void*);
namespace {
struct IterObj {
    void** vt;
    int n;
    long long z;
    unsigned char b;
};
}
struct IAllocatorFunctor;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct AllocFn {
    const void* vt;
    void* arr;
};
}
extern "C" char DAT_14331b50c;

// sub_140fc68c0  name: IOManager::UpdateQueue  // src: LE_MAP (?UpdateQueue@IOManager@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.1)
// sub_140fc68c0 -- pump a pending-task queue for a bounded time slice (re-entrancy guarded by DAT_14331f580): with allocation
// tag 0xC, record the start tick (sub_140ce43d0), compute the slice length from a global tick budget scaled by a float, call the
// optional pre-hook (+0x100), fetch the head task (sub_140fc7530), then loop: drop the task if its state (+0xc) is 6 else run its
// virtual (+0x30); call the post-hook (+0xf8); stop when the slice is spent; otherwise ask each registered listener (array at
// +0xe0) whether to wake (sub_14019d160 under its lock), kicking the owner (+0x10 virtual) if one answers yes.
char IOManager::UpdateQueue() {
    SKD_FN(140fc68c0);
    TagScope_140fc68c0 scope(0xC);
    if (g_IOManager_UpdateQueue_flag) return 1;
    char ret = 1;  // src: GUESS (medium)
    g_IOManager_UpdateQueue_flag = 1;
    unsigned budget = iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad;  // src: GUESS (medium)
    if (this->loadingQueuedPriority == 6) budget = iPostProcessMilliseconds_BackgroundLoad;
    long long sliceStart = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    long long sliceLen = (float)budget * BSPrecisionTimer_fFrequencyMS;  // src: GUESS (medium)
    char (*preHook)() = (char (*)())this->updateSecondaryQueueCallback;  // src: GUESS (medium)
    if (preHook) ret = preHook();
    Hnd taskHnd;  // src: GUESS (medium)
    taskHnd.p = 0;
    sub_140fc7530(this->postProcessQueue, &taskHnd.p);
    if (taskHnd.p) {
        for (;;) {
            Task* task = taskHnd.p;  // src: GUESS (medium)
            if (task->unk0C == 6) {
                taskHnd.p = 0;
                relTask(task);
            } else {
                ((IOTask*)task)->PostProcess();
            }
            void (*postHook)() = (void (*)())this->taskProcessedCallback;  // src: GUESS (medium)
            if (postHook) postHook();
            if (BSPrecisionTimer_GetTimer() - sliceStart > sliceLen) {
                Task* owned = taskHnd.p;  // src: GUESS (medium)
                if (owned) {
                    taskHnd.p = 0;
                    relTask(owned);
                }
                break;
            }
            SynchronizedPriorityQueue* listeners = this->postProcessQueue;  // src: GUESS (medium)
            unsigned idx = 0;  // src: GUESS (medium)
            if (listeners->queueCount) {
                for (;;) {
                    SynchronizedQueue* listener = (SynchronizedQueue*)((char**)listeners->queues)[idx];  // src: GUESS (medium)
                    char woke;  // src: GUESS (medium)
                    {
                        LockGuard lg((char*)&listener->queueLock);
                        woke = LockFreeQueue_Pop_9d160(SynchronizedQueue_GetThreadInterface_9cdb0(listener), &taskHnd.p);
                    }
                    if (woke) {
                        listeners->ReleaseInterface();
                        break;
                    }
                    if (++idx >= listeners->queueCount) break;
                }
            }
            if (!taskHnd.p) break;
        }
    }
    g_IOManager_UpdateQueue_flag = 0;
    return ret;  // src: GUESS (low)
}

// sub_140fc6ea0  name: IOManager::RequeuePrioritiesToNewPriority  // src: FO4_PDB (?RequeuePrioritiesToNewPriority@IOManager@@QEAAXW4IO_TASK_PRIORITY@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Iterates a per-object list, invoking sub_140ecd7c0 on each entry and releasing the last iterator ref.
void IOManager::RequeuePrioritiesToNewPriority(int priority /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */) {
    SKD_FN(140fc6ea0);
    if (priority > (int)slot) {
        IterObj it;  // src: GUESS (medium) iterator state passed to sub_140fc5040
        long long entry[2];  // src: GUESS (medium) out-slot filled by sub_140fc5040
        TESModelDB__TESQueuedHandles* ref;  // src: GUESS (medium) iterator output object [retyped ref -> TESModelDB__TESQueuedHandles: GUESS (confidence: medium), read off the code]
        TESModelDB__TESQueuedHandles* lastRef;  // src: GUESS (medium) last ref to release
        u64 i = 0;  // src: GUESS (medium) loop index
        unsigned long long count;  // src: GUESS (medium) entries in the list
        long long** begin;  // src: GUESS (medium) list start
        long long** end;  // src: GUESS (medium) list end
        unsigned int n;  // src: GUESS (medium) list length from unkD0

        if (IOManager_Shutdown((char*)this)) {
            void (*preHook)(void) = (void (*)(void))this->pauseCallback;  // src: GUESS (low) hook stored at +0x118
            if (preHook)
                preHook();
        }
        it.vt = (void**)SynchronizedMap_int64_NiPointer_BSTask_SynchronizedMapIterator_vftable;
        it.n = 0;
        it.z = 0;
        it.b = 0;
        entry[0] = 0;
        ref = 0;
        SynchronizedMap_int64_NiPointer_BSTask_SynchronizedMapIterator_vftable_slot1(&it);
        it.n = 4 * slot + 4;
        it.b &= 0xFC;
        do {
            bool found = LockFreeHashMapIterator_Next((char*)this, &it, &entry[0], &ref, true);  // src: GUESS (medium) iterator step result
            lastRef = ref;
            if (found) {
                if ((int)(unsigned char)((unsigned long long)entry[0] >> 16) > priority)
                    break;
                ref->Requeue(slot);
            }
        } while ((it.b & 2) == 0);

        n = this->resourceDBA.size;
        if (n) {
            begin = (long long**)(*(void**)&this->resourceDBA);
            end = begin + n;
        } else {
            end = 0;
            begin = 0;
        }
        count = ((unsigned long long)((char*)end - (char*)begin) + 7) >> 3;
        if (begin > end)
            count = 0;
        if (count) {
            do {
                BSResource_IEntryDB_FlushLoads(*begin++, priority, slot);
                ++i;
            } while (i != count);
        }
        if (sub_140fc3840(this)) {
            void (*postHook)(void) = (void (*)(void))this->resumeCallback;  // src: GUESS (low) hook stored at +0x120
            if (postHook)
                postHook();
        }
        if (lastRef) {
            if (_InterlockedExchangeAdd((volatile long*)&lastRef->refCount, -1) == 1)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
        }
    }
}

// sub_140fc70d0  name: IOManager::Resume  // src: FO4_PDB (?Resume@IOManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 4.4)
// sub_140fc70d0 -- if sub_140fc3840(this) holds and a callback is installed at +0x120, tail-call it.
void IOManager::Resume() {
    SKD_FN(140fc70d0);
    if (sub_140fc3840(this) && this->resumeCallback) {
        ((void (*)())this->resumeCallback)();
    }
}

// sub_140fc7110  name: IOManager::AppendPointer  // src: GUESS (confidence: medium) (appends to array at +0xC0, grows via allocator)
// sub_140fc7110 -- append `value` to the pointer array at +0xc0 (data, cap@+8, size@+0x10): reserve a slot through
// sub_140ce0a20 with a heap allocator functor, store the value; returns the data pointer or 0xffffffff on failure.
long long IOManager::AppendPointer(long long value /* src: GUESS (medium) */) {
    SKD_FN(140fc7110);
    AllocFn f;
    f.vt = vtbl_1417e16e8;
    f.arr = &this->resourceDBA;
    // slot index returned by the allocator; 0xFFFFFFFF signals failure
    unsigned slot = BSTArrayBase_AddUninitialized(&this->resourceDBA.size, (IAllocatorFunctor*)&f, this->resourceDBA.capacity, 8u);  // src: GUESS (medium)
    long long result = slot;  // src: GUESS (medium)
    if (slot != 0xFFFFFFFFu) {
        long long* data = (long long*)(*(void**)&this->resourceDBA);  // src: GUESS (medium)
        data[slot] = value;
        result = (long long)data;
    }
    return result;
}

// sub_140fc7380  name: IOManager::ReleaseAndWaitSemaphore  // src: GUESS (confidence: medium) (releases a semaphore, polls it with zero timeout, then waits infinitely on WAIT_TIMEOUT while toggli)
// sub_140fc7380: release semaphore once, poll-wait; on WAIT_TIMEOUT clear flag, wait infinitely, set flag.
unsigned int IOManager::ReleaseAndWaitSemaphore() {
    SKD_FN(140fc7380);
    unsigned int waitResult;  // src: GUESS (high) (return value of WaitForSingleObject)
    ReleaseSemaphore(*(HANDLE*)((Struct_140fc7380_unk08*)this->unk08)->semaphore, 1, nullptr);
    waitResult = WaitForSingleObject(*(HANDLE*)((Struct_140fc7380_unk08*)this->unk08)->semaphore, 0);
    if (waitResult == 0x102) {
        BSResource_IEntryDB_bPrimaryLoadingThreadActive = 0;
        waitResult = WaitForSingleObject(*(HANDLE*)((Struct_140fc7380_unk08*)this->unk08)->semaphore, 0xFFFFFFFF);
        BSResource_IEntryDB_bPrimaryLoadingThreadActive = 1;
    }
    return waitResult;  // src: GUESS (low)
}
