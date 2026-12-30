// name: bnet::Session::GetNumber400_Locked  // src: GUESS (confidence: medium) (acquire SRW shared lock at this+0x18, copy (this+0x30)->+0x400 (or 0) to *out, release lock, return out)
// sub_141308620: acquire SRW shared lock at this+0x18, copy (this+0x30)->+0x400 (or 0) to *out, release lock, return out.
#include <windows.h>

namespace {
// Struct_141308620_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308620_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141308620_self) == 0x38, "Struct_141308620_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct ShGuard {
    void* l;
    ~ShGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" void** sub_141308620(Struct_141308620_self* self, void** out) {
    void* lock = &self->lock;
    if (lock) ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    ShGuard g{lock};
    void* p = self->unk30;
    if (p)
        *out = ((void**)p)[0x80];
    else
        *out = 0;
    return out;
}
