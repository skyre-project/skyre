// name: bnet_std::Functional::CopyableCallable::Move_1413b4580  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b4580: move 16-byte result of sub_1413b31a0 into *a2, zero source, run cleanup callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void** bnet_std_Functional_ctor_b31a0(void* out, void* src, void* buffer, unsigned long long room);  // 1413b31a0

namespace {
struct Holder {
    long long v;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(v);
    }
};
}

extern "C" void** sub_1413b4580(bnet__CapturingCallable* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** functional = bnet_std_Functional_ctor_b31a0(&h, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
