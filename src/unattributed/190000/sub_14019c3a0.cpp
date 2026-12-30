// name: ProcessQueuedReferenceRelease  // src: GUESS (confidence: low) (takes a QueuedReference, locks a manager slot, refcount-decrements and destroys ref on last release,)
// sub_14019c3a0: refcounted lock-release helper, then tail-call sub_140fc27b0(a1->[0xB0]). (src: GUESS (low))
#include "types/SynchronizedPriorityQueue.h"
#include "types/BackgroundProcessThread.h"
#include "types/SynchronizedQueue.h"
#include "types/Struct_140195980.h"
#include "types/QueuedReference.h"
#include <windows.h>
#include <intrin.h>
struct SynchronizedQueue;

namespace {
// Struct_14019c3a0_lockRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019c3a0_lockRec {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019c3a0_lockRec) == 0x8, "Struct_14019c3a0_lockRec layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (low) */, void* lock /* src: GUESS (low) */);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface_9cdb0(SynchronizedQueue* slot /* src: GUESS (low) */);  // 14019cdb0
extern "C" void SignalWorkerThread_At50(void* ctx /* src: GUESS (low) */);  // 140fc27b0
extern "C" void sub_14019d530(void* helper /* src: GUESS (low) */, void** refPtr /* src: GUESS (low) */);

extern "C" void sub_14019c3a0(Struct_140195980* owner /* src: GUESS (low) */, QueuedReference* ref /* src: GUESS (medium) */) {
    BackgroundProcessThread* ctx = (BackgroundProcessThread*)owner->backgroundThread;  // [0xB0] of owner; passed to the tail call (src: GUESS (low))
    QueuedReference* refPtr = ref;  // copy of ref whose address is passed on (src: GUESS (low))
    if (ref)
        _InterlockedIncrement((volatile long*)&ref->refCount);
    SynchronizedPriorityQueue* mgr = ctx->taskQueue;  // src: GUESS (low)
    unsigned int flags = ref->taskKey;  // src: GUESS (low)
    SynchronizedQueue* slot = (SynchronizedQueue*)((char**)mgr->queues)[(unsigned char)(flags >> 16)];  // src: GUESS (low)
    Struct_14019c3a0_lockRec* lockState;  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor(&lockState, &slot->queueLock);  // src: GUESS (low)
    void* helper = SynchronizedQueue_GetThreadInterface_9cdb0(slot);  // src: GUESS (low)
    sub_14019d530(helper, (void**)&refPtr);  // src: GUESS (low)
    Struct_14019c3a0_lockRec* lockRec = lockState;  // src: GUESS (low)
    if (lockRec) {
        _mm_lfence();
        if ((DWORD)lockRec->ownerThread == GetCurrentThreadId()) {
            if ((long)lockRec->lockCount == 1) {
                lockRec->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRec->lockCount);
            }
        }
    }
    mgr->AllocateInterface();
    if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
        ((void (*)(char*, int))(*(QueuedReference_vtbl**)(ref))->__vecDelDtor)((char*)ref, 1);  // last ref: destroy via vtbl slot 0
    return SignalWorkerThread_At50(ctx);  // src: GUESS (low)
}
