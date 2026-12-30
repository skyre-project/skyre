// name: hkJobQueue::addJob  // src: HAVOK_SDK (between matched neighbours of the same object 0.633, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkJobQueue::addJob(hkJobQueue::JobQueueEntry &,hkJobQueue::JobPriority))
// sub_140bf9010: store a2 into self->[0x28]->[0x30], run the 0x2b0-byte scratch helper, conditionally finish via sub_140bf9e60, then tail-jump to LeaveCriticalSection.
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"

extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void*, void*, long long, long long);  // 140bf9f60
extern "C" void hkJobQueue_releaseWaitingThreads(hkJobQueue*, void*);  // 140bf9e60
extern "C" void hkJobQueue_unlockQueue();  // 140bf9f80

extern "C" void sub_140bf9010(hkJobQueue* self, int policy /* src: GUESS (medium) */, long long a3, long long a4) {
    char buf[0x2b0];
    hkJobQueue__DynamicData* r = hkJobQueue_lockQueue(self, buf, a3, a4);
    ((hkJobQueue__DynamicData*)((void*)self->data))->waitPolicy = policy;
    if (!policy)
        hkJobQueue_releaseWaitingThreads(self, r);
    // retail: mov rdx,rsi; mov rcx,rdi; jmp sub_140bf9f80 (LeaveCriticalSection thunk on the queue) -- ours called it
    // with whatever rcx the sub_140bf9e60 call left
    ((void (*)(void*, void*))hkJobQueue_unlockQueue)(self, r);
}
