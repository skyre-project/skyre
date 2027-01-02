// name: bnet_std::Functional::CopyableCallable::Move_141485b70  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_7e420(void* tmp, void* src, void* buffer, unsigned long long room);  // 14147e420

namespace {
struct TmpGuard {
    void* obj;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_141485b70(bnet__CapturingCallable* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard g;
    void** v = (void**)bnet_std_Functional_ctor_7e420(&g, &self->capturedState, buffer, room);
    *out = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
