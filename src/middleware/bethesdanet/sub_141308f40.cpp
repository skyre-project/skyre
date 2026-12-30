// name: bnet::Session::GetFlag412_Locked  // src: GUESS (confidence: medium) (Takes a shared SRW lock at this+0x18, reads byte [*(this+0x30)+0x412] (0 if null), releases the lock)
// Takes a shared SRW lock at this+0x18, reads byte [*(this+0x30)+0x412] (0 if null), releases the lock.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_141308f40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308f40_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_141308f40_self) == 0x38, "Struct_141308f40_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct ShGuard {
    char* p;
    ShGuard(char* l) : p(l) {
        if (l) ((void (*)(void*))bnet_SharedMutex_lock_shared)(l);
    }
    ~ShGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" unsigned char sub_141308f40(Struct_141308f40_self* self) {
    ShGuard g((char*)&self->lock);
    char* ptr = self->unk30;
    unsigned char v;
    if (ptr)
        v = ptr[0x412];
    else
        v = 0;
    return v;
}
