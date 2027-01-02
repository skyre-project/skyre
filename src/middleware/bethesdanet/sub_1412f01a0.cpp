// name: bnet_std::Functional::CopyableCallable::Move_1412f01a0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1412f01a0: move-out 16-byte holder from sub_1412ee010 into *out, zero source, invoke its release fn if set
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_ee010(void* out, void* src, void**, unsigned long long);  // 1412ee010

namespace {
struct MoveHolder {
    void* p;
    void (*fn)(void*);
    ~MoveHolder() {
        if (fn) fn(p);
    }
};
}

extern "C" void* sub_1412f01a0(bnet__CapturingCallable* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveHolder g;
    void** v = (void**)bnet_std_Functional_ctor_ee010(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
