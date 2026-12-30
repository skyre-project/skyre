// name: bnet_std::Functional::CopyableCallable::Move_14133b620  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14133b620: move 16-byte payload out of sub_1413333b0 result, zero source, run guard deleter.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14133b620_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b620_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b620_a1) == 0x10, "Struct_14133b620_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_333b0(void* g, void* src, void* buffer, void* room);  // 1413333b0

namespace {
struct Guard {
    unsigned long long p;
    void (*d)(unsigned long long);
    ~Guard() {
        if (d) d(p);
    }
};
}

extern "C" unsigned long long* sub_14133b620(Struct_14133b620_a1* self /* src: GUESS (medium) */, unsigned long long* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_333b0(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
