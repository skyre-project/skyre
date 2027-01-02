// name: bnet_std::Functional::CopyableCallable::Move_1412b0bd0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0bd0: forwards to sub_1412a9420, moves its 16-byte result into *out, zeroes the source, and runs its stored fn-ptr if non-null.
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_a9420(void*, void*, void*, unsigned long long);  // 1412a9420

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" long long* sub_1412b0bd0(bnet__CallbackBase* self, long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* v = (long long*)bnet_std_Functional_ctor_a9420(&g, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
