// name: bnet_std::Functional::CopyableCallable::Move_141485e70  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485e70: move a 16-byte result from sub_14147ec20 into *a2, zero the source, run the temp's cleanup fn.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_7ec20(void* out, void* self, void* buffer, unsigned long long room);  // 14147ec20

namespace {
struct Tmp {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Tmp() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_141485e70(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp g;
    unsigned long long* p = (unsigned long long*)bnet_std_Functional_ctor_7ec20(&g, &self->capturedState, buffer, room);
    out[0] = p[0];
    out[1] = p[1];
    p[0] = 0;
    p[1] = 0;
    return out;
}
