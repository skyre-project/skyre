// name: bnet_std::Functional::CopyableCallable::Move_1412ec370  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte value from sub_1412eb500's result into out, zeroes the source, then runs the cleanup callback.
#include <windows.h>

namespace {
// Struct_1412ec370_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec370_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412ec370_a1) == 0x10, "Struct_1412ec370_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_eb500(void* sret, void* src, void* buffer, unsigned long long room);  // 1412eb500

namespace {
struct Tmp {
    long long v;
    void (*f)(long long);
    ~Tmp() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_1412ec370(Struct_1412ec370_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    long long* functional = (long long*)bnet_std_Functional_ctor_eb500(&t, &self->capturedState, buffer, room);
    ((long long*)out)[0] = functional[0];
    ((long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
