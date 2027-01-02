// name: bnet_std::Functional::CopyableCallable::Move_14129b1d0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair out of sub_1412991d0's result into *out, zeroes the source, then runs the deferred callback in the scope guard.
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" long long* bnet_std_Functional_ctor_991d0(void* out, void* self, void* buffer, unsigned long long room);  // 1412991d0

namespace {
struct Guard {
    long long arg;
    void (*fn)(long long);
    ~Guard() {
        if (fn)
            fn(arg);
    }
};
}

extern "C" long long* sub_14129b1d0(bnet__CallbackBase* self, long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* functional = bnet_std_Functional_ctor_991d0(&g.arg, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
