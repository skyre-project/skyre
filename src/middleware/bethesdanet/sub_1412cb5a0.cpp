// name: bnet_std::Functional::CopyableCallable::Move_1412cb5a0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a {ptr,deleter} pair out of sub_1412c72e0's result into *a2, zeroes the source, and releases the temp's deleter.
#include <windows.h>

namespace {
// Struct_1412cb5a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cb5a0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cb5a0_self) == 0x10, "Struct_1412cb5a0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_c72e0(void* out, char* self, void* buffer, unsigned long long room);  // 1412c72e0

namespace {
struct Tmp {
    void* p;
    void (*d)(void*);
    ~Tmp() {
        if (d) d(p);
    }
};
}

extern "C" unsigned long long* sub_1412cb5a0(Struct_1412cb5a0_self* self, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_c72e0(&t, (char*)&self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
