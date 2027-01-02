// name: bnet_std::Functional::CopyableCallable::Move_1413c7300  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c7300: move-out a 16-byte pair from sub_1413c6ad0's result into *a2, clear source, run guard callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" unsigned long long* bnet_std_Functional_ctor_c6ad0(void* out, void* self, void* buffer, unsigned long long room);  // 1413c6ad0

namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" unsigned long long* sub_1413c7300(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = bnet_std_Functional_ctor_c6ad0(&g, &self->capturedState, buffer, room);
    *out = *functional;
    out[1] = functional[1];
    *functional = 0;
    functional[1] = 0;
    return out;
}
