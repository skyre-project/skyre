// name: bnet_std::Functional::CopyableCallable::Move_141469d60  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte record out of sub_14145dd00's result into *a2, then runs its stored cleanup callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

namespace {
struct Guard {
    unsigned long long v;
    void(__fastcall* fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_5dd00(void* out, void* self, void* buffer, void* room);  // 14145dd00

extern "C" unsigned long long* sub_141469d60(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_5dd00(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
