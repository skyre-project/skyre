// name: bnet_std::Functional::CopyableCallable::Move_14133b560  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves the pair returned by sub_141333230(self+8) into *out, zeroes the source, and runs the temp's deleter.
#include <windows.h>

namespace {
// Struct_14133b560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b560_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b560_self) == 0x10, "Struct_14133b560_self layout");
}

extern "C" void* bnet_std_Functional_ctor_33230(void*, void*, void*, void*);  // 141333230

namespace {
struct Tmp {
    void* p;
    void (*d)(void*);
};
struct Guard {
    Tmp* t;
    ~Guard() {
        if (t->d) t->d(t->p);
    }
};
}

extern "C" void* sub_14133b560(Struct_14133b560_self* self, void** out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Tmp t;
    Guard g{&t};
    void** v = (void**)bnet_std_Functional_ctor_33230(&t, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
