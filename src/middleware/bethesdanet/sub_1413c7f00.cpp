// name: bnet_std::Functional::CopyableCallable::Move_1413c7f00  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c7f00: move-out a 16-byte pair via sub_1413c76d0 into a2, zero source, run temp's cleanup fn
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_c76d0(void* ret, void* self, void* buffer, unsigned long long room);  // 1413c76d0

namespace {
struct Tmp {
    unsigned long long a;
    void (*fn)(unsigned long long);
    ~Tmp() {
        if (fn) fn(a);
    }
};
}

extern "C" unsigned long long* sub_1413c7f00(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_c76d0(&t, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
