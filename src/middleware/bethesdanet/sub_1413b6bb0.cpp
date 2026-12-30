// name: bnet_std::Functional::CopyableCallable::Move_1413b6bb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b6bb0: move 16-byte value out of (this+8) into *dst via scope guard, return dst
#include <windows.h>

namespace {
// Struct_1413b6bb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6bb0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b6bb0_self) == 0x10, "Struct_1413b6bb0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_b6220(void* out, void* src, void**, unsigned long long);  // 1413b6220

namespace {
struct ScopeGuard {
    long long v;
    void (*fn)(long long);
    ~ScopeGuard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1413b6bb0(Struct_1413b6bb0_self* self, long long* dst, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    ScopeGuard g;
    long long* functional = (long long*)bnet_std_Functional_ctor_b6220(&g, &self->capturedState, buffer, room);
    dst[0] = functional[0];
    dst[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return dst;
}
