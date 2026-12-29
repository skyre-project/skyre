// name: GThreadList::RemoveRunningThread  // src: GUESS (confidence: medium) (GThreadList is a name of SCALEFORM_SDK GThreads.h; the method name is a guess: every GThread calls it when its function has returned)
// sub_140e149d0: Takes a thread out of the set of running threads (at DAT_143276810); when the set is empty after that, wakes one
// waiter of its "all threads finished" condition. All under the list's mutex.
#include "gfx_hash.h"
#include <windows.h>
#include "global_names.h"

namespace {

struct MutexImpl {  // GMutexImpl  // src: SCALEFORM_SDK (class name); fields src: SHAPE (as sub_140e13d50 sets them up)
    HANDLE handle;                      // 00  a Windows mutex or semaphore
    bool recursive;                     // 08
    unsigned lockCount;                 // 0C
};

struct Waiter {  // one thread waiting on a GWaitConditionImpl; src: SHAPE
    HANDLE event;                       // 00
    Waiter* next;                       // 08
    Waiter* previous;                   // 10
};

struct WaitConditionImpl {  // GWaitConditionImpl  // src: SCALEFORM_SDK (class name); fields src: SHAPE
    CRITICAL_SECTION lock;              // 00
    void* unk28;                        // 28  set to 0 with the rest; this function does not use it
    Waiter* first;                      // 30
    Waiter* last;                       // 38
};
static_assert(offsetof(WaitConditionImpl, first) == 0x30, "GWaitConditionImpl layout");

struct ThreadList {  // GThreadList  // src: SCALEFORM_SDK (class name, GThreads.h); fields src: SHAPE (as sub_140e13d50 builds it)
    void* threadSet;                     // 00  GHashSet<GThread*>, entries that keep their place
    void* mutex[4];                      // 08  GMutex (two vtables, ...)
    MutexImpl* mutexImpl;                // 28  its pImpl
    WaitConditionImpl* threadsFinished;  // 30  GWaitCondition's pImpl
    unsigned mainThreadId;               // 38
};
static_assert(offsetof(ThreadList, threadsFinished) == 0x30, "GThreadList layout");

}  // namespace

extern "C" ThreadList* DAT_143276810;  // the one GThreadList
extern "C" void GMutexImpl_Unlock(MutexImpl* impl, void* mutex);  // 140e14e50: GMutexImpl::Unlock

extern "C" void sub_140e149d0(void* thread /* src: GUESS (high) (the GThread) */) {
    ThreadList* const list = GThreadList_pRunningThreads;
    // GMutex::DoLock
    MutexImpl* const impl = list->mutexImpl;
    if (WaitForSingleObject(impl->handle, INFINITE) == WAIT_OBJECT_0)
        ++impl->lockCount;

    using Entry = gfx::CachedEntry<void*>;
    static_assert(sizeof(Entry) == 0x18, "layout");
    const size_t key = (size_t)thread;
    gfx::RemoveCached<Entry>((gfx::HashTable*)list->threadSet, key ^ (key >> 6), [=](const Entry& entry) { return entry.key == thread; });

    if (!list->threadSet || ((gfx::HashTable*)list->threadSet)->entryCount == 0) {
        // GWaitCondition::Notify: the first waiter goes
        WaitConditionImpl* const condition = list->threadsFinished;
        EnterCriticalSection(&condition->lock);
        if (Waiter* const waiter = condition->first) {
            if (Waiter* const next = waiter->next) {
                condition->first = next;
                next->previous = nullptr;
            } else {
                condition->first = nullptr;
                condition->last = nullptr;
            }
            SetEvent(waiter->event);
        }
        LeaveCriticalSection(&condition->lock);
    }
    GMutexImpl_Unlock(list->mutexImpl, list->mutex);
}
