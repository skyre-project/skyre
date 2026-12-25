// name: Scaleform::Mutex::IsSignaled  // src: FO4_PDB (matching code, 0x140e145c0 -> Scaleform::Mutex::IsSignaled, hash_exact, 1.000)
// sub_140e145c0: reports whether the mutex's state word is zero, reached through the pointer at +0x20 of the mutex.

#include <cstddef>

namespace {
// Struct_140e145c0_state: the state block the mutex points at; src: SHAPE (unk<offset>, no class identity beyond the FO4 name)
struct Struct_140e145c0_state {
    unsigned char _pad_0[0xC];
    unsigned int signalCount;  // 0C  // src: GUESS (confidence: medium) (zero means not signaled)
    unsigned char _pad_10[0x4];
};
static_assert(sizeof(Struct_140e145c0_state) == 0x14, "Struct_140e145c0_state layout");
static_assert(offsetof(Struct_140e145c0_state, signalCount) == 0xC, "signalCount offset");

// Struct_140e145c0_mutex: the part of the mutex this function reads; src: SHAPE (unk<offset>, no class identity beyond the FO4 name)
struct Struct_140e145c0_mutex {
    unsigned char _pad_0[0x20];
    Struct_140e145c0_state* state;  // 20  // src: GUESS (confidence: medium) (pointer to the state block)
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_140e145c0_mutex) == 0x30, "Struct_140e145c0_mutex layout");
}

extern "C" bool sub_140e145c0(Struct_140e145c0_mutex* mutex /* src: GUESS (high) */) {
    return mutex->state->signalCount == 0;
}
