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

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct SharedLockGuard {
    void* l;
    ~SharedLockGuard() {
        if (l)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" void** sub_141308bb0(Struct_141308bb0_a1* a1, void** a2) {
    void* lock = (void*)((uintptr_t)a1 + 0x18);
    SharedLockGuard g = {lock};
    if (lock)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    *a2 = a1->unkA8;
    return a2;
}
