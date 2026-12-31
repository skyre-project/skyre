// name: bnet::Session::HasText930_Locked  // src: GUESS (confidence: medium) (Under a shared SRW lock at +0x18, report whether the object at +0x20 has a non-null qword at +0x930)
// Under a shared SRW lock at +0x18, report whether the object at +0x20 has a non-null qword at +0x930.
#include <stdint.h>

namespace {
// Struct_141308dc0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308dc0_p {
    unsigned char _pad_0[0x930];
    long long unk930;  // 930
};
static_assert(sizeof(Struct_141308dc0_p) == 0x938, "Struct_141308dc0_p layout");
}

namespace {
// Struct_141308dc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308dc0_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* session;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308dc0_self) == 0x28, "Struct_141308dc0_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared() throw(...);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared() throw(...);  // 141382260

namespace {
typedef void (*LockFn)(void*);

struct SharedGuard {
    void* l;
    __forceinline SharedGuard(void* p) : l(p) {
        if (l) ((LockFn)bnet_SharedMutex_lock_shared)(l);
    }
    __forceinline ~SharedGuard() {
        if (l) ((LockFn)bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" bool sub_141308dc0(Struct_141308dc0_self* self) throw(...) {
    SharedGuard g((char*)&self->lock);
    bool r;
    Struct_141308dc0_p* p = (Struct_141308dc0_p*)self->session;
    if (!p)
        r = false;
    else
        r = p->unk930 != 0;
    return r;
}
