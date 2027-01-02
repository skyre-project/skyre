// name: bnet_std::Functional::CopyableCallable::Move_14133b380  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves 16-byte payload out of sub_141332df0(this+8) into *out, zeroes source, runs temp's cleanup fn if set; returns out.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" __int64* bnet_std_Functional_ctor_32df0(void* out, void* src, void**, size_t);  // 141332df0

namespace {
struct Tmp {
    __int64 v;
    void (*fn)(__int64);
    ~Tmp() {
        if (fn) fn(v);
    }
};
}

extern "C" __int64* sub_14133b380(bnet__CapturingCallable* self, __int64* out, void** buffer /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) {
    Tmp t;
    __int64* functional = bnet_std_Functional_ctor_32df0(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
