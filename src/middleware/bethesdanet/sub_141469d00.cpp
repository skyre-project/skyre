// name: bnet_std::Functional::CopyableCallable::Move_141469d00  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469d00: move 16-byte payload out of sub_14145dc00(this+8) into out, zero source, run guard callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_5dc00(void* guard, void* src, void**, unsigned long long);  // 14145dc00

namespace {
struct MoveGuard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~MoveGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141469d00(bnet__CapturingCallable* self, unsigned long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_5dc00(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
