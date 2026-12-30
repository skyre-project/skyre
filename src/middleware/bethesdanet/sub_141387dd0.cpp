// name: bnet::UserTimers::IsUserLoggedIn  // src: GUESS (confidence: low) (makes a reference from the weak pointer and reads the user's state under the lock at +0x90)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_141387dd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387dd0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char weakOwner[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk38;                // 38
    unsigned char unk39;                // 39
    unsigned char _pad_3A[0x56];
    unsigned char lock[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387dd0_a1) == 0x98, "Struct_141387dd0_a1 layout");
}
// Takes a1+0x90 SRW lock around a flag read (a1+0x38/0x39); releases the refcounted control block from the first call on exit.
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void WeakPtr_Lock_132d0(void* a, void* b);  // 1414132d0

namespace {
struct Ref {
    long long v6;
    volatile long* v7;
    __forceinline ~Ref() {
        volatile long* v4 = v7;
        if (v4) {
            if (_InterlockedExchangeAdd(v4 + 2, -1) == 1) {
                (**(void (***)(volatile long*))v4)(v4);
                if (_InterlockedExchangeAdd(v4 + 3, -1) == 1)
                    ((void (*)(volatile long*))(*(void***)v4)[1])(v4);
            }
        }
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_141387dd0(Struct_141387dd0_a1* self /* src: GUESS (medium) */) {
    Ref r;
    WeakPtr_Lock_132d0(&self->weakOwner, &r);
    bool result;
    if (r.v6) {
        char* unk90 = (char*)&self->lock;
        if (unk90)
            ((void (*)(void*))bnet_SharedMutex_lock)(unk90);
        result = self->unk38 || self->unk39;
        if (unk90)
            ((void (*)(void*))bnet_SharedMutex_unlock)(unk90);
    } else {
        result = false;
    }
    return (unsigned int)(bool)(result);
}
