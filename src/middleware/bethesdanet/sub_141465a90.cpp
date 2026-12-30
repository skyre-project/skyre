// name: bnet_std::Functional::CopyableCallable::Copy_141465a90  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141465a90: forwards this->+8 into sub_14145de00, moves its 16-byte result to *a2, clears source, runs the temp's fn if set.
#include <windows.h>

namespace {
// Struct_141465a90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465a90_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141465a90_a1) == 0x10, "Struct_141465a90_a1 layout");
}
namespace {
struct Tmp {
    void* arg;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(arg);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_5de00(void* out, void** src, void* buffer, void* room);  // 14145de00
extern "C" void** sub_141465a90(Struct_141465a90_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    void* unk08 = self->capturedState;
    Tmp t;
    void** functional = (void**)bnet_std_Functional_ctor_5de00(&t, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
