// name: bnet_std::Functional::CopyableCallable::Move_1413b6bb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b6bb0: move 16-byte value out of (this+8) into *dst via scope guard, return dst
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_b6220(void* out, void* src, void**, unsigned long long);  // 1413b6220

namespace {
struct ScopeGuard {
    long long v;
    void (*fn)(long long);
    ~ScopeGuard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1413b6bb0(bnet__CapturingCallable* self, long long* dst, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    ScopeGuard g;
    long long* functional = (long long*)bnet_std_Functional_ctor_b6220(&g, &self->capturedState, buffer, room);
    dst[0] = functional[0];
    dst[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return dst;
}
