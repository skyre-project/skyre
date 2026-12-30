// name: bnet_std::Functional::CopyableCallable::Move_1413c89b0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c89b0: move two qwords out of sub_1413c8280's result, zero the source, then run the optional deleter in the RAII guard.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413c89b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c89b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413c89b0_a1) == 0x10, "Struct_1413c89b0_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_c8280(void*, void*, void*, unsigned long long);  // 1413c8280

namespace {
struct MoveGuard {
    void* data;
    void (*fn)(void*);
    ~MoveGuard() {
        if (fn)
            fn(data);
    }
};
}

extern "C" void** sub_1413c89b0(Struct_1413c89b0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    void** functional = bnet_std_Functional_ctor_c8280(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
