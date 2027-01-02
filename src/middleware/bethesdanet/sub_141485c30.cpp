// name: bnet_std::Functional::CopyableCallable::Move_141485c30  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Calls sub_14147e620 into a guard, moves its 16-byte result to *a2, clears the source, runs the guard's cleanup callback, returns a2.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_7e620(void* out, void* self8, void* buffer, unsigned long long room);  // 14147e620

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

extern "C" unsigned long long* sub_141485c30(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_7e620(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
