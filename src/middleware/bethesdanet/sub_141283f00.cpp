// name: bnet_std::Functional::CopyableCallable::Copy_141283f00  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141283f00: moves a 16-byte pair out of a result object into *a2 (zeroing the source), then runs its cleanup callback if set.
#include <stddef.h>

namespace {
// Struct_141283f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283f00_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141283f00_a1) == 0x10, "Struct_141283f00_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_7f5b0(void** self, void** a2, void** out, size_t a4);  // 14127f5b0

namespace {
struct Cleanup {
    void* obj;
    void (*fn)(void*);
    ~Cleanup() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_141283f00(Struct_141283f00_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** a3, size_t a4) {
    Cleanup g;
    void* tmp = self->unk08;
    void** functional = bnet_std_Functional_ctor_7f5b0((void**)&g, &tmp, a3, a4);
    *out = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
