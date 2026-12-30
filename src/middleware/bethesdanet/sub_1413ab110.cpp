// name: bnet_std::Functional::CopyableCallable::Move_1413ab110  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte value out of sub_1413a7290's result into *out, clearing the source; runs the guard's cleanup fn on exit.
#include <windows.h>

namespace {
// Struct_1413ab110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab110_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413ab110_self) == 0x10, "Struct_1413ab110_self layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_a7290(void* guard, void* src, void* buffer, unsigned long long room);  // 1413a7290

namespace {
struct CleanupGuard {
    unsigned long long arg;
    void (*fn)(unsigned long long);
    ~CleanupGuard() {
        if (fn)
            fn(arg);
    }
};
}

extern "C" unsigned long long* sub_1413ab110(Struct_1413ab110_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    unsigned long long* v = bnet_std_Functional_ctor_a7290(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
