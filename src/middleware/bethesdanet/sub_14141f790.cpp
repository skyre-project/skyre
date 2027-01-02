// name: bnet_std::Functional::CopyableCallable::Move_14141f790  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_14141f790: call sub_14141c480 into a scope guard, move 16-byte payload to out, zero source, run guard callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

namespace {
struct CallGuard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~CallGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_1c480(void*, void*, void*, unsigned long long);  // 14141c480

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14141f790(bnet__CapturingCallable* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CallGuard g;
    unsigned long long* stored = (unsigned long long*)bnet_std_Functional_ctor_1c480(&g, &self->capturedState, buffer, room);
    unsigned long long* o = (unsigned long long*)out;
    o[0] = stored[0];
    o[1] = stored[1];
    stored[0] = 0;
    stored[1] = 0;
    return out;
}
