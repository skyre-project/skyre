// name: BSTCommonStaticMessageQueue<UIMessage *,100>::PushInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of BSTCommonMessageQueue<UIMessage *>; the name our header has for it from CommonLib; LE: DoTryPush)
// Enqueues a 64-bit value into a 100-element ring buffer if not full.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct RingBuf100 {
    char pad[0x10];
    uint64_t data[100];
    uint32_t count;
    uint32_t writeIdx;
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14116cd40(RingBuf100* self, const u64* elem /* src: GUESS (high) */) {
    bool ok = self->count < 100;  // src: GUESS (high)
    if (ok) {
        self->data[self->writeIdx] = (const uint64_t)(*elem);
        uint32_t next = (self->writeIdx + 1) % 100;  // src: GUESS (high)
        ++self->count;
        self->writeIdx = next;
    }
    return (unsigned int)(bool)(ok);
}
