// name: bnet_std::Functional::CopyableCallable::Move_14133b680  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte record out of the callee-returned slot into *out, zeroes the source, then runs the temp's cleanup fn.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void** bnet_std_Functional_ctor_334b0(void* tmp, void* src, void**, unsigned long long);  // 1413334b0

namespace {
struct Tmp {
    uint64_t v;
    void (*fn)(uint64_t);
    ~Tmp() {
        if (fn)
            fn(v);
    }
};
}

extern "C" void** sub_14133b680(bnet__CapturingCallable* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    {
        Tmp g;
        void** v = bnet_std_Functional_ctor_334b0(&g, &self->capturedState, buffer, room);
        *out = v[0];
        out[1] = v[1];
        v[0] = 0;
        v[1] = 0;
    }
    return out;
}
