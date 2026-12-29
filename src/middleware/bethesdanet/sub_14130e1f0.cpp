// name: bnet_std::Functional::CopyableCallable::Copy_14130e1f0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14130e1f0: move a 16-byte value from sub_14130bbb0's result into *a2, zero the source, run the guarded callback, return a2.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14130e1f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e1f0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14130e1f0_a1) == 0x10, "Struct_14130e1f0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_0bbb0(void* out, void* pp, void* buffer, unsigned long long);  // 14130bbb0

namespace {
struct Guard {
    __int64 v7;
    void (*v8)(__int64);
    ~Guard() {
        if (v8) v8(v7);
    }
};
}

extern "C" void* sub_14130e1f0(Struct_14130e1f0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->unk08;
    void** functional = (void**)bnet_std_Functional_ctor_0bbb0(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
