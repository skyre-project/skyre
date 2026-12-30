// name: bnet_std::Functional::CopyableCallable::Move_14133b5c0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair out of sub_1413332f0's result into *out, then runs its optional deleter.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14133b5c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b5c0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b5c0_self) == 0x10, "Struct_14133b5c0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_332f0(void* tmp, void* self, void* buffer, unsigned long long room);  // 1413332f0

namespace {
struct Guard {
    unsigned long long a;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(a);
    }
};
}

extern "C" void* sub_14133b5c0(Struct_14133b5c0_self* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_332f0(&g, &self->capturedState, buffer, room);
    unsigned long long* o = (unsigned long long*)out;
    o[0] = v[0];
    o[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
