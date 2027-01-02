// name: bnet_std::Functional::CopyableCallable::Move_141396df0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <stddef.h>
#include "types/bnet__CapturingCallable.h"

extern "C" unsigned long long* bnet_std_Functional_ctor_8c990(void* out, void* self8, void* buffer, unsigned long long room);  // 14138c990

namespace {
struct Tmp {
    unsigned long long v;
    void (*f)(unsigned long long);
    ~Tmp() {
        if (f) f(v);
    }
};
}

// move-out of a (ptr,deleter) pair from a holder at this+8; returns out
extern "C" void* sub_141396df0(bnet__CapturingCallable* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* v = bnet_std_Functional_ctor_8c990(&t, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
