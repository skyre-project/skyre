// name: bnet::Session::GetLastUse_Locked  // src: GUESS (confidence: medium) (Reads this->+0xa8 under a shared SRW lock at this+0x18 into *out; returns out)
// Reads this->+0xa8 under a shared SRW lock at this+0x18 into *out; returns out.
#include <stdint.h>
#include <windows.h>

namespace {
// Struct_141308bb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308bb0_a1 {
    unsigned char _pad_0[0xA8];
    void* unkA8;  // A8
};
static_assert(sizeof(Struct_141308bb0_a1) == 0xB0, "Struct_141308bb0_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared() throw(...);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared() throw(...);  // 141382260

namespace {
struct SharedLockGuard {
    void* l;
    ~SharedLockGuard() {
        if (l)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" void** sub_141308bb0(Struct_141308bb0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void* lock = (void*)((uintptr_t)self + 0x18);
    SharedLockGuard g = {lock};
    if (lock)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    *out = self->unkA8;
    return out;
}
