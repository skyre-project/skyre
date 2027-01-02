// name: bnet_std::Functional::CopyableCallable::Move_1413af560  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte result from sub_1413aee40 into *out, zeroes the source, then runs the temp's cleanup fn.
#include "types/bnet__CapturingCallable.h"

namespace {
struct Guard {
    void* v;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_aee40(void*, void*, void*, unsigned long long);  // 1413aee40

extern "C" void* sub_1413af560(bnet__CapturingCallable* self, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void** src = (void**)bnet_std_Functional_ctor_aee40(&g, &self->capturedState, buffer, room);
    out[0] = src[0];
    out[1] = src[1];
    src[0] = 0;
    src[1] = 0;
    return out;
}
