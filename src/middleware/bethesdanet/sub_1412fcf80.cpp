// name: bnet_std::Functional::CopyableCallable::Move_1412fcf80  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1412fcf80: move 16-byte pair out of sub_1412f83d0 result into a2, then invoke optional cleanup callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_f83d0(void* out, void* self, void* buffer, unsigned long long room);  // 1412f83d0

namespace {
struct Tmp {
    void* obj;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_1412fcf80(bnet__CapturingCallable* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp g;
    void** v = (void**)bnet_std_Functional_ctor_f83d0(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
