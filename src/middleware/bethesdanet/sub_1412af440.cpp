// name: bnet_std::Functional::CopyableCallable::Copy_1412af440  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412af440: move a 16-byte pair out of the result of sub_1412a9d10 into a2, zero the source, run the guard cleanup, return a2.
#include <windows.h>

namespace {
// Struct_1412af440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af440_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412af440_a1) == 0x10, "Struct_1412af440_a1 layout");
}

namespace {
struct Guard {
    void* ctx;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(ctx);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_a9d10(void* g, void** key, void* buffer, void* room);  // 1412a9d10

extern "C" void** sub_1412af440(Struct_1412af440_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void* key = self->unk08;
    void** r = (void**)bnet_std_Functional_ctor_a9d10(&g, &key, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
