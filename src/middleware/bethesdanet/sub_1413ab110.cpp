// name: bnet_std::Functional::CopyableCallable::Move_1413ab110  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte value out of sub_1413a7290's result into *out, clearing the source; runs the guard's cleanup fn on exit.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" unsigned long long* bnet_std_Functional_ctor_a7290(void* guard, void* src, void* buffer, unsigned long long room);  // 1413a7290

namespace {
struct CleanupGuard {
    unsigned long long arg;
    void (*fn)(unsigned long long);
    ~CleanupGuard() {
        if (fn)
            fn(arg);
    }
};
}

extern "C" unsigned long long* sub_1413ab110(bnet__CapturingCallable* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    unsigned long long* v = bnet_std_Functional_ctor_a7290(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
