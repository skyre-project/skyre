// name: bnet_std::Functional::CopyableCallable::Move_1412d3720  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d3720: move-out a 16-byte pair from sub_1412d0780 result into *a2, then run the guard's deleter.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412d3720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3720_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412d3720_a1) == 0x10, "Struct_1412d3720_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_d0780(void* tmp, void* self8, void* buffer, unsigned long long room);  // 1412d0780

namespace {
struct Guard {
    unsigned long long obj;
    void(__fastcall* fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_1412d3720(Struct_1412d3720_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_d0780(&g, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
