// name: bnet_std::Functional::CopyableCallable::Move_1412fcfe0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412fcfe0: moves a 16-byte payload out of sub_1412f8490's result into *a2, clears the source, then runs the temp's cleanup fn.
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_f8490(void* out, void* self, void* buffer, unsigned long long room);  // 1412f8490

namespace {
struct Tmp16 {
    long long v;
    void (*fn)(long long);
    ~Tmp16() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_1412fcfe0(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp16 t;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_f8490(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
