// name: bnet_std::Functional::CopyableCallable::Move_14133b6e0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stddef.h>

extern "C" void** bnet_std_Functional_ctor_33570(void** self, void** a2, void** out, unsigned long long a4);  // 141333570

namespace {
struct Guard {
    void* p;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

// Moves a 16-byte pair out of sub_141333570's result into a2, then runs the guard's callback.
extern "C" void** sub_14133b6e0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** callbackArg /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void** functional = bnet_std_Functional_ctor_33570((void**)&g, (void**)&self->capturedState, callbackArg, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
