// name: bnet_std::Functional::CopyableCallable::Copy_1413b3ee0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b3ee0: move-out of a (value, deleter) pair returned by sub_1413b31a0 into a2; runs guard deleter.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413b3ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b3ee0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b3ee0_a1) == 0x10, "Struct_1413b3ee0_a1 layout");
}

namespace {
struct Guard {
    void* p;
    void (*d)(void*);
    ~Guard() {
        if (d) d(p);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_b31a0(void* out, void** in, void* buffer, void* room);  // 1413b31a0

extern "C" void* sub_1413b3ee0(Struct_1413b3ee0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    void* unk08 = self->capturedState;
    Guard g;
    void** r = (void**)bnet_std_Functional_ctor_b31a0(&g, &unk08, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
