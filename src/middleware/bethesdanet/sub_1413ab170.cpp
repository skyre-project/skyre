// name: bnet_std::Functional::CopyableCallable::Move_1413ab170  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413ab170: call sub_1413a7390 into a guarded temp, move its 16-byte result to out, zero source, return out.
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_a7390(void* tmp, void* src, void* buffer, unsigned long long room);  // 1413a7390

namespace {
struct TempGuard {
    __int64 v;
    void (*fn)(__int64);
    ~TempGuard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1413ab170(bnet__CapturingCallable* self, __int64* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TempGuard g;
    __int64* src = (__int64*)bnet_std_Functional_ctor_a7390(&g, &self->capturedState, buffer, room);
    out[0] = src[0];
    out[1] = src[1];
    src[0] = 0;
    src[1] = 0;
    return out;
}
