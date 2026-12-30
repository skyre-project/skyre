// name: bnet::SharedState::HasObject  // src: GUESS (confidence: medium) (Returns (first qword of bnet::SharedState::Lock_1413879b0 result != 0) and leaves the critical section at result[1]+0x10 if set)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns (first qword of sub_1413879b0 result != 0) and leaves the critical section at result[1]+0x10 if set.
#include <windows.h>

namespace {
// Struct_141387250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387250_a1 {
    unsigned char _pad_0[0x8];
    unsigned char sharedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387250_a1) == 0x10, "Struct_141387250_a1 layout");
}

extern "C" void bnet_SharedState_Lock_879b0(void*, void*);  // 1413879b0
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
struct LeaveGuard {
    char* p;
    ~LeaveGuard() {
        if (p)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(p + 0x10);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_141387250(Struct_141387250_a1* self /* src: GUESS (medium) */) {
    long long r[2];
    bnet_SharedState_Lock_879b0(&self->sharedState, r);
    LeaveGuard g = {(char*)r[1]};
    bool result = r[0] != 0;
    return (unsigned int)(bool)(result);
}
