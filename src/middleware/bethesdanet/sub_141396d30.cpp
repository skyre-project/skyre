// name: bnet_std::Functional::CopyableCallable::Move_141396d30  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_8c760(void*, void*, void*, void*);  // 14138c760

namespace {
struct CleanupGuard {
    void* obj;
    void (*fn)(void*);
    ~CleanupGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_141396d30(bnet__CapturingCallable* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    CleanupGuard g;
    void** functional = (void**)bnet_std_Functional_ctor_8c760(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
