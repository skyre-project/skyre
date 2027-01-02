// name: bnet_std::Functional::CopyableCallable::Move_141485ed0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485ed0: calls sub_14147ed20 into a guard temp, moves its 16-byte result to out, zeroes source, runs guard fn.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_7ed20(void* ret, void* self, void* buffer, unsigned long long room);  // 14147ed20

namespace {
struct Guard {
    void* p;
    void (*f)(void*);
    ~Guard() {
        if (f) f(p);
    }
};
}

extern "C" void* sub_141485ed0(bnet__CapturingCallable* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_7ed20(&g, &self->capturedState, buffer, room);
    ((unsigned long long*)out)[0] = v[0];
    ((unsigned long long*)out)[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
