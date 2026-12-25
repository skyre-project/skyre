// name: BSLockFreeQueue::Pop  // src: GUESS (confidence: medium) (CAS-advances readIdx against writeIdx, clears slot, then bumps tailIdx; ring of 8192 slots; called f)
// Lock-free ring buffer pop (8192 qword slots + 3 volatile indices at +0x10000).
#include <intrin.h>
#include <stdint.h>

// Opaque_140feef70_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140feef70_val;

namespace {
struct RingQueue8192 {
    void* volatile slots[0x2000];
    volatile long readIdx;
    volatile long tailIdx;
    volatile long writeIdx;
};
}  // namespace

extern "C" void* sub_140feef70(RingQueue8192* q /* src: GUESS (high) */) {
    for (;;) {
        long r = q->readIdx;  // src: GUESS (medium)
        if (r == q->writeIdx)
            return nullptr;
        if (_InterlockedCompareExchange(&q->readIdx, r + 1, r) == r) {
            unsigned int idx = (unsigned int)r & 0x1FFF;  // src: GUESS (medium)
            Opaque_140feef70_val* val = (Opaque_140feef70_val*)q->slots[idx];  // src: GUESS (medium)
            q->slots[idx] = nullptr;
            // Advance tail past slots that have been fully consumed.
            for (;;) {
                long t = q->tailIdx;  // src: GUESS (medium)
                if (q->slots[q->tailIdx & 0x1FFF] != nullptr)
                    break;
                if (q->tailIdx == q->readIdx)
                    break;
                if (_InterlockedCompareExchange(&q->tailIdx, t + 1, t) != t)
                    break;
            }
            return val;
        }
    }
}
