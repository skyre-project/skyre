// name: bnet_std::Functional::CopyableCallable::Move_141485cf0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485cf0: move a 16-byte pair out of sub_14147e820's result, zero the source, run the optional cleanup.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" unsigned long long* bnet_std_Functional_ctor_7e820(unsigned long long* out, void* self, void* buffer, unsigned long long room);  // 14147e820

namespace {
struct Holder {
    unsigned long long v7;
    void (*v8)(unsigned long long);
    ~Holder() {
        if (v8)
            v8(v7);
    }
};
}

extern "C" unsigned long long* sub_141485cf0(bnet__CapturingCallable* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long* functional = bnet_std_Functional_ctor_7e820((unsigned long long*)&h, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
