// name: bnet::Session::SetAccountInfo_Locked  // src: GUESS (confidence: medium) (swaps in the answer kept at +0x30 under the lock; callers are the account data steps of a login)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141309140: swap a1[+0x30,+0x38] with a2[0,1], invoke old a2[1] callback, clear a2[0], SRW-unlock a1+0x18.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_141309140_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141309140_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* resource;                        // 30  src: GUESS (medium)
    void* deleter;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141309140_self) == 0x40, "Struct_141309140_self layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        if (p)
            ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" void sub_141309140(Struct_141309140_self* self, void** other /* src: GUESS (medium) */) {
    LockGuard g = {(char*)&self->lock};
    if (g.p)
        ((void (*)(void*))bnet_SharedMutex_lock)(g.p);
    void* ptr = self->deleter;
    self->deleter = other[1];
    other[1] = ptr;
    void* unk30 = self->resource;
    self->resource = other[0];
    other[0] = unk30;
    void (*function)(void*) = (void (*)(void*))other[1];
    if (function)
        function(unk30);
    other[0] = nullptr;
}
