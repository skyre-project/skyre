// name: bnet_std::Functional::CopyableCallable::Move_141485bd0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-out of a 16-byte holder returned by sub_14147e520 into out, then release the temp's deleter.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

namespace {
struct Tmp {
    long long a;
    void (*b)(long long);
};
struct TmpGuard {
    Tmp t;
    ~TmpGuard() {
        if (t.b) t.b(t.a);
    }
};
}
extern "C" long long* bnet_std_Functional_ctor_7e520(Tmp* out, void* src, __int64, unsigned __int64);  // 14147e520
extern "C" long long* sub_141485bd0(bnet__CapturingCallable* self, long long* out, __int64 buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    TmpGuard g;
    long long* functional = bnet_std_Functional_ctor_7e520(&g.t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
