// name: bnet_std::Functional::CopyableCallable::Move_1413a5610  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413a5610: moves 16-byte result of sub_1413a4330 into *a2, zeroes source, runs stored cleanup fn if set.
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_a4330(void* out, void* self, void* buffer, unsigned long long room);  // 1413a4330

namespace {
struct Tmp16 {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Tmp16() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_1413a5610(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp16 t;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a4330(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
