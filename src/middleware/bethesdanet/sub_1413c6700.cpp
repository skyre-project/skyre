// name: bnet_std::Functional::CopyableCallable::Move_1413c6700  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Move-out of a 16-byte {value, cleanup-fn} pair from sub_1413c5f60(self+8) into out; runs cleanup guard.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>

extern "C" void* bnet_std_Functional_ctor_c5f60(void* tmp, void* src, void**, unsigned long long);  // 1413c5f60

namespace {
struct Holder {
    long long v;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(v);
    }
};
}

extern "C" long long* sub_1413c6700(bnet__CapturingCallable* self, long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    long long* functional = (long long*)bnet_std_Functional_ctor_c5f60(&h, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
