// name: bnet_std::Functional::CopyableCallable::Move_141469ca0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469ca0: call sub_14145db00 into a temp, move its two qwords to *out, clear source, invoke temp callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_5db00(void* tmp, void* src, void* buffer, void* room);  // 14145db00

namespace {
struct Tmp {
    void* obj;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_141469ca0(bnet__CapturingCallable* self, void** out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Tmp t;
    void** functional = (void**)bnet_std_Functional_ctor_5db00(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
