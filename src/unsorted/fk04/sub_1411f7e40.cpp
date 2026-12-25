// name: BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256>::PushInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of BSTCommonMessageQueue<NiPointer<NiAVObject> >; the name our header has for it from CommonLib; LE: DoTryPush)
// Enqueues a refcounted pointer into a 256-entry ring buffer at +0x10 (count at +0x810, tail at +0x814).
#include <intrin.h>
#include <stdint.h>

namespace {
struct RefObj {
    void* vtbl;
    volatile long refCount;
};

struct RingQueue {
    char pad0[0x10];
    RefObj* data[0x100];
    uint32_t count;
    uint32_t tail;
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1411f7e40(RingQueue* self, RefObj* const* item) {
    bool ok = self->count < 0x100;
    if (ok) {
        RefObj** slot = &self->data[self->tail];
        *slot = *item;
        RefObj* p = *item;
        if (p)
            _InterlockedIncrement(&p->refCount);
        *slot = p;
        uint8_t nextTail = (uint8_t)(self->tail + 1);
        ++self->count;
        self->tail = nextTail;
        return (unsigned int)(bool)(ok);
    }
    return (unsigned int)(bool)(false);
}
