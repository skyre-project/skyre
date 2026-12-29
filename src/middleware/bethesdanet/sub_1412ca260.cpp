// name: bnet_std::Functional::CopyableCallable::Copy_1412ca260  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves the 16-byte payload from sub_1412c7a60's result into *out, clears the source, and runs its optional deleter.
#include <windows.h>

namespace {
// Struct_1412ca260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ca260_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412ca260_a1) == 0x10, "Struct_1412ca260_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_c7a60(void*, void*, void*, void*);  // 1412c7a60

namespace {
struct Hold {
    void* p;
    void (*fn)(void*);
    ~Hold() {
        if (fn) fn(p);
    }
};
}

extern "C" void** sub_1412ca260(Struct_1412ca260_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Hold h;
    void* unk08 = self->unk08;
    void** functional = (void**)bnet_std_Functional_ctor_c7a60(&h, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = nullptr;
    functional[1] = nullptr;
    return out;
}
