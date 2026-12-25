// name: bnet_std::Functional::CopyableCallable::Move_1413b4580  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b4580: move 16-byte result of sub_1413b31a0 into *a2, zero source, run cleanup callback.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413b4580_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b4580_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413b4580_a1) == 0x10, "Struct_1413b4580_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_b31a0(void* out, void* src, void* a3, unsigned long long a4);  // 1413b31a0

namespace {
struct Holder {
    long long v;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(v);
    }
};
}

extern "C" void** sub_1413b4580(Struct_1413b4580_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    Holder h;
    void** functional = bnet_std_Functional_ctor_b31a0(&h, &self->unk08, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
