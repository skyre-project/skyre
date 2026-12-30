// name: bnet_std::Functional::CopyableCallable::Move_141396af0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair out of sub_14138c050(self+8) into out, zeroing the source; runs the guard cleanup on exit.
#include <windows.h>

namespace {
// Struct_141396af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396af0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141396af0_self) == 0x10, "Struct_141396af0_self layout");
}

extern "C" long long* bnet_std_Functional_ctor_8c050(void* out, void* src, void**, unsigned long long);  // 14138c050

namespace {
struct Guard {
    long long a;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(a);
    }
};
}

extern "C" long long* sub_141396af0(Struct_141396af0_self* self, long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* v = bnet_std_Functional_ctor_8c050(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
