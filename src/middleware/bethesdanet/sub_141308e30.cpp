// name: bnet::Session::HasText18_Locked  // src: GUESS (confidence: medium) (under a shared SRW lock at a1+0x18, returns whether *(a1+0x20) is non-null with a nonzero qword at +0x18)
// sub_141308e30: under a shared SRW lock at a1+0x18, returns whether *(a1+0x20) is non-null with a nonzero qword at +0x18.
#include <windows.h>

namespace {
// Struct_141308e30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308e30_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* session;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308e30_a1) == 0x28, "Struct_141308e30_a1 layout");
}

namespace {
// Struct_141308e30_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308e30_ptr {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_141308e30_ptr) == 0x20, "Struct_141308e30_ptr layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct ShGuard {
    void* p;
    ~ShGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141308e30(Struct_141308e30_a1* session /* src: GUESS (medium) */) {
    char* lock = (char*)&session->lock;
    if (lock)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    ShGuard g{lock};
    Struct_141308e30_ptr* ptr = (Struct_141308e30_ptr*)session->session;
    bool r;
    if (ptr)
        r = ptr->unk18 != 0;
    else
        r = false;
    return r;
}
