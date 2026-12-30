// name: bnet_std::Functional::CopyableCallable::Move_141470ea0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair from the callee's returned object into out, zeroes the source, then invokes its stored callback.
#include <windows.h>

namespace {
// Struct_141470ea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470ea0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141470ea0_self) == 0x10, "Struct_141470ea0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_6ff20(void* ret, void* self, void* buffer, unsigned long long room);  // 14146ff20

namespace {
struct CbGuard {
    long long v;
    void (*f)(long long);
    ~CbGuard() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_141470ea0(Struct_141470ea0_self* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CbGuard g;
    long long* r = (long long*)bnet_std_Functional_ctor_6ff20(&g, &self->capturedState, buffer, room);
    long long* o = (long long*)out;
    o[0] = r[0];
    o[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
