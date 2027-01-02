// name: bnet_std::Functional::CopyableCallable::Move_14130efd0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_14130efd0: move 16-byte value out of sub_14130bcb0 result into a2, clear source, run temp cleanup, return a2
#include "types/bnet__CapturingCallable.h"

namespace {
struct Tmp {
    unsigned long long p;
    void (*fn)(unsigned long long);
    ~Tmp() {
        if (fn) fn(p);
    }
};
}
extern "C" unsigned long long* bnet_std_Functional_ctor_0bcb0(void* out, void* src, void* buffer, unsigned long long room);  // 14130bcb0
extern "C" unsigned long long* sub_14130efd0(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* functional = bnet_std_Functional_ctor_0bcb0(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
