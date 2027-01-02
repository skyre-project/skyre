// name: bnet_std::Functional::CopyableCallable::Move_1413ab1d0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413ab1d0: call sub_1413a7490, move its 16-byte result to out (zeroing the source), then run the held cleanup callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_a7490(void* out, void* src, void* buffer, unsigned long long room);  // 1413a7490

namespace {
struct Holder {
    unsigned long long arg;
    void (*fn)(unsigned long long);
    ~Holder() {
        if (fn) fn(arg);
    }
};
}

extern "C" unsigned long long* sub_1413ab1d0(bnet__CapturingCallable* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a7490(&h, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
