// name: bnet_std::Functional::CopyableCallable::Move_141433b90  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte payload out of sub_141431600's result into *out, then runs the temp's release callback.
#include <windows.h>

namespace {
// Struct_141433b90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433b90_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141433b90_self) == 0x10, "Struct_141433b90_self layout");
}

extern "C" void* bnet_std_Functional_ctor_31600(void*, void*, void*, void*);  // 141431600

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn)
            fn(v);
    }
};
}

extern "C" void* sub_141433b90(Struct_141433b90_self* self, long long* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    long long* r = (long long*)bnet_std_Functional_ctor_31600(&g.v, &self->capturedState, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
