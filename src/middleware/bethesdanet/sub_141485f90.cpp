// name: bnet_std::Functional::CopyableCallable::Move_141485f90  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485f90: move 16-byte pair out of sub_14147ef20(this+8) into out, zero source, invoke stored callback.
#include <windows.h>

namespace {
// Struct_141485f90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485f90_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485f90_self) == 0x10, "Struct_141485f90_self layout");
}

extern "C" void* bnet_std_Functional_ctor_7ef20(void*, void*, void**, unsigned long long);  // 14147ef20

namespace {
struct MoveGuard {
    long long a;
    void (*fn)(long long);
    ~MoveGuard() {
        if (fn) fn(a);
    }
};
}

extern "C" void* sub_141485f90(Struct_141485f90_self* self, long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    long long* v = (long long*)bnet_std_Functional_ctor_7ef20(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
