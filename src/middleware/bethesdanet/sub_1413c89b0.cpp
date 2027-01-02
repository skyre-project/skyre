// name: bnet_std::Functional::CopyableCallable::Move_1413c89b0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c89b0: move two qwords out of sub_1413c8280's result, zero the source, then run the optional deleter in the RAII guard.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void** bnet_std_Functional_ctor_c8280(void*, void*, void*, unsigned long long);  // 1413c8280

namespace {
struct MoveGuard {
    void* data;
    void (*fn)(void*);
    ~MoveGuard() {
        if (fn)
            fn(data);
    }
};
}

extern "C" void** sub_1413c89b0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    void** functional = bnet_std_Functional_ctor_c8280(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
