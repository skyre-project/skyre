// name: bnet_std::Functional::CopyableCallable::Move_14146fcb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14146fcb0: move 16-byte record from sub_14146ee90 result into a2, then run its callback if set
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_6ee90(void* tmp, void* self, void* buffer, unsigned long long room);  // 14146ee90

namespace {
struct Slot {
    long long a;
    void (*fn)(long long);
};
struct Guard {
    Slot s;
    ~Guard() {
        if (s.fn) s.fn(s.a);
    }
};
}

extern "C" unsigned long long* sub_14146fcb0(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_6ee90(&g.s, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
