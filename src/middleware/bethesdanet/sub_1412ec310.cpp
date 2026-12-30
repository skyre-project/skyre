// name: bnet_std::Functional::CopyableCallable::Move_1412ec310  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte {value,fn} pair out of sub_1412eb400's result into *out, clears the source, then runs fn(value) via an RAII guard.
#include <windows.h>

namespace {
// Struct_1412ec310_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec310_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412ec310_a1) == 0x10, "Struct_1412ec310_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_eb400(void* hidden, void* p, void* buffer, void* room);  // 1412eb400

namespace {
struct MoveGuard {
    long long val;
    void (*fn)(long long);
    ~MoveGuard() {
        if (fn) fn(val);
    }
};
}

extern "C" void* sub_1412ec310(Struct_1412ec310_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    MoveGuard g;
    long long* functional = (long long*)bnet_std_Functional_ctor_eb400(&g, &self->capturedState, buffer, room);
    ((long long*)out)[0] = functional[0];
    ((long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
