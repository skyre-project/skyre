// name: BSTLocklessQueue::PtrMultiProdCons<BSSystemMonitorMessageMemOps::MemOp,2048,0>::Next  // src: FO4_PDB (order: between 1415967b0 and 141599860; same size, bytes alike, no other candidate close; FO4 size 188, here 188)
// Lock-free ring buffer pop (2048-entry pointer ring with CAS indices at +0x4000..+0x4008)
#include <intrin.h>
#include <stdint.h>
struct Opaque_141596970_result;

namespace {
struct RingQueue {
    void* slots[0x800];
    volatile long readIdx;
    volatile long doneIdx;
    volatile long writeIdx;
};
}  // namespace

extern "C" void* sub_141596970(RingQueue* q) {
    long r = q->readIdx;
    if (r == q->writeIdx)
        return 0;

    while (_InterlockedCompareExchange(&q->readIdx, r + 1, r) != r) {
        r = q->readIdx;
        if (r == q->writeIdx)
            return 0;
    }

    unsigned int idx = (unsigned int)r & 0x7FF;
    Opaque_141596970_result* result = (Opaque_141596970_result*)(q->slots[idx]);
    q->slots[idx] = 0;

    long d = q->doneIdx;
    while (q->slots[q->doneIdx & 0x7FF] == 0) {
        if (q->doneIdx == q->readIdx)
            break;
        if (_InterlockedCompareExchange(&q->doneIdx, d + 1, d) != d)
            break;
        d = q->doneIdx;
    }

    return result;
}
