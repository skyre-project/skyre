// name: bnet_std::Functional::CopyableCallable::Move_14147b580  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_14147b580: move 16-byte pair out of this+8 via helper, then invoke stored release callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" long long* bnet_std_Functional_ctor_79080(void* tmp, void* src, __int64, unsigned __int64);  // 141479080

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" long long* sub_14147b580(bnet__CapturingCallable* self, long long* out, __int64 buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Guard g;
    long long* v = bnet_std_Functional_ctor_79080(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
