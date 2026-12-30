// name: bnet::User::GetSharedSession_Locked  // src: GUESS (confidence: medium) (under shared SRW lock at +8, copy {+0x10, +0x18} (AddRef'd ctrl) into out pair; returns out)
#include <intrin.h>
// sub_1413059b0: under shared SRW lock at +8, copy {+0x10, +0x18} (AddRef'd ctrl) into out pair; returns out.
#include <windows.h>

namespace {
// Struct_1413059b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413059b0_self {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 10  src: GUESS (medium)
    void* ctrl;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1413059b0_self) == 0x20, "Struct_1413059b0_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct SharedReadGuard {
    char* l;
    ~SharedReadGuard() {
        if (l) ((void (*)(void*))&bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" void** sub_1413059b0(Struct_1413059b0_self* self, void** out) {
    char* lock = (char*)&self->lock;
    if (lock)
        ((void (*)(void*))&bnet_SharedMutex_lock_shared)(lock);
    SharedReadGuard g{lock};
    out[0] = nullptr;
    out[1] = nullptr;
    volatile long* ctrl = (volatile long*)self->ctrl;
    if (ctrl) {
        _InterlockedIncrement(ctrl + 2);
        ctrl = (volatile long*)self->ctrl;
    }
    out[0] = self->session;
    out[1] = (void*)ctrl;
    return out;
}
