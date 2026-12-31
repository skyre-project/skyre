// name: bnet::RetryRequestTask::IsFinished_Locked  // src: GUESS (confidence: medium) (under the shared lock whether all child tasks are finished and no request is kept at +0x1C0)
// sub_141421690: call sub_141382d00 under a shared SRW lock on this+0xE0; return result && !this->[0x1C0].
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141421690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421690_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0xE0];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pendingCount;                       // 1C0  src: GUESS (low)
};
static_assert(sizeof(Struct_141421690_a1) == 0x1C8, "Struct_141421690_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared() throw(...);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared() throw(...);  // 141382260
extern "C" bool bnet_Task_IsFinished(void*) throw(...);  // 141382d00

namespace {
struct ShLockGuard {
    void* p;
    explicit ShLockGuard(void* l) : p(l) {
        if (l) ((void (*)(void*))bnet_SharedMutex_lock_shared)(l);
    }
    ~ShLockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" bool sub_141421690(Struct_141421690_a1* self /* src: GUESS (high) */) throw(...) {
    bool v;
    {
        ShLockGuard g((char*)&self->lock);
        v = bnet_Task_IsFinished(self);
    }
    return v && self->pendingCount == 0;
}
