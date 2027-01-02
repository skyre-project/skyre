// name: bnet_std::Functional::CopyableCallable::Move_1413aaf90  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413aaf90: move-out of a 16-byte {ptr,deleter} pair from a1+8 into a2; runs the deleter of the temp.
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_a6ed0(void* out, void* src, void* buffer, unsigned long long room);  // 1413a6ed0

namespace {
struct MoveGuard {
    long long v;
    void (*fn)(long long);
    MoveGuard() {}
    ~MoveGuard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1413aaf90(bnet__CapturingCallable* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    void** functional = (void**)bnet_std_Functional_ctor_a6ed0(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
