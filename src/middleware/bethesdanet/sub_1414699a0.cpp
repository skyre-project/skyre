// name: bnet_std::Functional::CopyableCallable::Move_1414699a0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_5d300(void* out, void* p, void* buffer, unsigned long long room);  // 14145d300

namespace {
struct Hold {
    unsigned long long v0;
    void (*fn)(unsigned long long);
    ~Hold() {
        if (fn) fn(v0);
    }
};
}

// Moves the 16-byte pair returned by sub_14145d300(a1+8) into *a2, zeroes the source, runs its deleter.
extern "C" void* sub_1414699a0(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Hold h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_5d300(&h, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
