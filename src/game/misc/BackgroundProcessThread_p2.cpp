// BackgroundProcessThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BackgroundProcessThread.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BackgroundProcessThread.cpp.
#include "types/SynchronizedPriorityQueue.h"
#include "polymorphic_object.h"
#include "types/SynchronizedQueue.h"
#include "types/_nested.h"
#include "types/BackgroundProcessThread.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
struct SynchronizedQueue;
// Opaque_1401951d0_objSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401951d0_objSlot;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* out, void* lock);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface_9cdb0(SynchronizedQueue* bucket);  // 14019cdb0
extern "C" void sub_14019d530(void* a, void* objp);
extern "C" void SignalWorkerThread_At50(void* self);  // 140fc27b0

// sub_1401951d0  name: BackgroundProcessThread::QueueObjectToBucket  // src: GUESS (confidence: medium) (addrefs obj, locks per-bucket recursive lock, pushes obj into bucket queue, releases, then drops ref)
// sub_1401951d0 -- addref obj; run a bucket-guarded call under a per-thread recursive lock; release; finalize
void BackgroundProcessThread::QueueObjectToBucket(clib::BSTArray<void>* obj /* src: GUESS (medium) */) {
    SKD_FN(1401951d0);
    volatile long* refCount = (volatile long*)&obj->capacity;  // src: GUESS (medium)
    if (obj != 0) _InterlockedIncrement(refCount);
    long long* mgr = (long long*)this->taskQueue;  // src: GUESS (medium)
    // bucket table lookup keyed by bits 16..23 of the object's header word
    SynchronizedQueue* bucket = (SynchronizedQueue*)((char**)*(long long*)&((SynchronizedPriorityQueue*)mgr)->queues)[((unsigned long long)(obj->size >> 0x10 & 0xffU))];  // src: GUESS (low)
    Opaque_1401951d0_objSlot* objSlot = (Opaque_1401951d0_objSlot*)obj;  // src: GUESS (low)
    unsigned* recursiveLock;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&recursiveLock, &bucket->queueLock);
    void* queue = SynchronizedQueue_GetThreadInterface_9cdb0(bucket);  // src: GUESS (low)
    sub_14019d530(queue, &objSlot);
    // release the per-thread recursive lock if this thread owns it
    if (recursiveLock != 0 && *recursiveLock == GetCurrentThreadId()) {
        if (recursiveLock[1] == 1) {
            *recursiveLock = 0;
            _InterlockedCompareExchange((volatile long*)(recursiveLock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(recursiveLock + 1));
        }
    }
    ((SynchronizedPriorityQueue*)mgr)->AllocateInterface();
    // last reference drops: destroy obj through its vtable
    if (_InterlockedExchangeAdd(refCount, -1) == 1) ((PolymorphicObject*)obj)->DeletingDtor(1);
    SignalWorkerThread_At50(this);
}
