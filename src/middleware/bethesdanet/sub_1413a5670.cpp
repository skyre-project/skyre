// name: bnet_std::Functional::CopyableCallable::Move_1413a5670  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" long long* bnet_std_Functional_ctor_a4430(void* out, void* p, void* room, unsigned long long roomSize);  // 1413a4430

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

// Moves the pair returned by sub_1413a4430 into out, clears the source, and releases the holder's functor.
extern "C" long long* sub_1413a5670(bnet__CapturingCallable* self, long long* out, void* room /* src: GUESS (medium) */, unsigned long long roomSize /* src: GUESS (medium) */) {
    Guard g;
    long long* r = bnet_std_Functional_ctor_a4430(&g, &self->capturedState, room, roomSize);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
