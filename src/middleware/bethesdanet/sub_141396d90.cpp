// name: bnet_std::Functional::CopyableCallable::Move_141396d90  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte pair out of sub_14138c860's result, zeroes the source, and runs the held deleter.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_8c860(void* sret, void* self8, void* buffer, unsigned long long room);  // 14138c860

namespace {
struct Tmp {
    unsigned long long p;
    void (*d)(unsigned long long);
    ~Tmp() {
        if (d) d(p);
    }
};
}

extern "C" unsigned long long* sub_141396d90(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_8c860(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
