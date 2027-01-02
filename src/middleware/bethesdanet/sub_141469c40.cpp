// name: bnet_std::Functional::CopyableCallable::Move_141469c40  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469c40: move 16-byte pair from sub_14145da00 result into *out, clear source, run temp's cleanup fn.
#include <stdint.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_5da00(void* tmp, void* src, void**, unsigned long long);  // 14145da00

namespace {
struct Tmp {
    uint64_t v;
    void (*fn)(uint64_t);
};
struct Pair16 {
    uint64_t a;
    uint64_t b;
};
struct Guard {
    Tmp t;
    ~Guard() {
        if (t.fn) t.fn(t.v);
    }
};
}

extern "C" Pair16* sub_141469c40(bnet__CapturingCallable* self, Pair16* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    Pair16* src = (Pair16*)bnet_std_Functional_ctor_5da00(&g.t, &self->capturedState, buffer, room);
    out->a = src->a;
    out->b = src->b;
    src->a = 0;
    src->b = 0;
    return out;
}
