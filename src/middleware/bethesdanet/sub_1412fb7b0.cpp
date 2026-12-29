// name: bnet_std::Functional::CopyableCallable::Copy_1412fb7b0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412fb7b0: move a 16-byte pair out of sub_1412f8590's result into a2, then invoke the holder's callback
#include <windows.h>

namespace {
// Struct_1412fb7b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fb7b0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412fb7b0_a1) == 0x10, "Struct_1412fb7b0_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_f8590(void* out, void* pin, void* buffer, unsigned long long room);  // 1412f8590

namespace {
struct Holder {
    long long val;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(val);
    }
};
}

extern "C" void* sub_1412fb7b0(Struct_1412fb7b0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void* unk08 = out;
    unk08 = self->unk08;
    long long* functional = (long long*)bnet_std_Functional_ctor_f8590(&h, &unk08, buffer, room);
    *(long long*)out = *functional;
    ((long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
