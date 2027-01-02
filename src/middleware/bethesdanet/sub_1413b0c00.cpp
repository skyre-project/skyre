// name: bnet_std::Functional::CopyableCallable::Move_1413b0c00  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b0c00: move a 16-byte pair out of sub_1413b0320's result into *out, then run the holder's cleanup fn if set.
#include "types/bnet__CapturingCallable.h"

namespace {
struct Holder {
    long long val;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(val);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_b0320(void* local, void* src, void* buffer, unsigned long long room);  // 1413b0320

extern "C" long long* sub_1413b0c00(bnet__CapturingCallable* self, long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    long long* functional = (long long*)bnet_std_Functional_ctor_b0320(&h, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
