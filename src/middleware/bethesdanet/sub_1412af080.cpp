// name: bnet_std::Functional::CopyableCallable::Copy_1412af080  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <windows.h>

namespace {
// Struct_1412af080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af080_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1412af080_a1) == 0x10, "Struct_1412af080_a1 layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_a9420(void* out, unsigned long long* pp, void* buffer, unsigned long long room);  // 1412a9420

namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    __forceinline ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_1412af080(Struct_1412af080_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long p = self->unk08;
    unsigned long long* functional = bnet_std_Functional_ctor_a9420(&g, &p, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
