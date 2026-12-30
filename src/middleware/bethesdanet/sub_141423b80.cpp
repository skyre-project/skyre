// name: bnet_std::Functional::CopyableCallable::Move_141423b80  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves the 16-byte pair from sub_141423450(this+8) into *out, zeroes the source, runs the temp's cleanup fn, returns out.
#include <windows.h>

namespace {
// Struct_141423b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141423b80_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141423b80_self) == 0x10, "Struct_141423b80_self layout");
}

extern "C" long long* bnet_std_Functional_ctor_23450(long long* tmp, void* src, void* buffer, unsigned long long room);  // 141423450

namespace {
struct CleanupGuard {
    long long a;
    void (*f)(long long);
    ~CleanupGuard() {
        if (f) f(a);
    }
};
}

extern "C" unsigned long long* sub_141423b80(Struct_141423b80_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    long long* v = bnet_std_Functional_ctor_23450(&g.a, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
