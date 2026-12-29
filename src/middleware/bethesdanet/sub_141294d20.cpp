// name: bnet_std::Functional::CopyableCallable::Copy_141294d20  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte result from sub_1412938e0 into *a2, then runs the guarded deleter.
#include <windows.h>

namespace {
// Struct_141294d20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141294d20_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141294d20_a1) == 0x10, "Struct_141294d20_a1 layout");
}

extern "C" long long* bnet_std_Functional_ctor_938e0(void* out, long long** key, long long* buffer, unsigned long long room);  // 1412938e0

namespace {
struct Hold {
    long long a;
    void (*f)(long long);
    ~Hold() {
        if (f) f(a);
    }
};
}

extern "C" long long* sub_141294d20(Struct_141294d20_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, long long* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Hold h;
    long long* unk08 = (long long*)self->unk08;
    long long* functional = bnet_std_Functional_ctor_938e0(&h, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
