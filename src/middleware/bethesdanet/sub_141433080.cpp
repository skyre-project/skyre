// name: bnet_std::Functional::CopyableCallable::Copy_141433080  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Thunk: calls sub_141431900 with this->+8, moves its 16-byte result to a2, clears source, runs deferred fn.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141433080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433080_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141433080_a1) == 0x10, "Struct_141433080_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_31900(void* out, void* pv, void* buffer, unsigned long long room);  // 141431900

namespace {
struct DeferGuard {
    void* arg;
    void (*fn)(void*);
    ~DeferGuard() {
        if (fn)
            fn(arg);
    }
};
}

extern "C" void** sub_141433080(Struct_141433080_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* tmp = self->capturedState;
    DeferGuard g;
    void** r = (void**)bnet_std_Functional_ctor_31900(&g, &tmp, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
