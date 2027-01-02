// name: bnet_std::Functional::CopyableCallable::Move_14133b500  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte result out of sub_141333170 into *a2, zeroes the source, and runs the temp's deleter.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

namespace {
struct Guard {
    unsigned long long a;
    void (*f)(unsigned long long);
    ~Guard() {
        if (f) f(a);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_33170(void*, void*, void*, unsigned long long);  // 141333170

extern "C" unsigned long long* sub_14133b500(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_33170(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
