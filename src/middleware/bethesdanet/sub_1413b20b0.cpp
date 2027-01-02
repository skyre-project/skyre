// name: bnet_std::Functional::CopyableCallable::Move_1413b20b0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_b19e0(void* tmp, void* src, void**, unsigned long long);  // 1413b19e0
namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}
extern "C" void* sub_1413b20b0(bnet__CapturingCallable* self, long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* functional = (long long*)bnet_std_Functional_ctor_b19e0(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
