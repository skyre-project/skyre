// name: bnet_std::Functional::CopyableCallable::Move_1413c9440  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c9440: call sub_1413c8d20 into a scoped {obj,fn} slot, move its 16-byte payload to the out-pointer, zero the source, run the slot callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" unsigned long long* bnet_std_Functional_ctor_c8d20(void* out, void* self8, void* buffer, unsigned long long room);  // 1413c8d20

namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_1413c9440(bnet__CapturingCallable* self, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = bnet_std_Functional_ctor_c8d20(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
