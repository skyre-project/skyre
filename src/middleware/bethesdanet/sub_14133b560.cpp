// name: bnet_std::Functional::CopyableCallable::Move_14133b560  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves the pair returned by sub_141333230(self+8) into *out, zeroes the source, and runs the temp's deleter.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_33230(void*, void*, void*, void*);  // 141333230

namespace {
struct Tmp {
    void* p;
    void (*d)(void*);
};
struct Guard {
    Tmp* t;
    ~Guard() {
        if (t->d) t->d(t->p);
    }
};
}

extern "C" void* sub_14133b560(bnet__CapturingCallable* self, void** out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Tmp t;
    Guard g{&t};
    void** v = (void**)bnet_std_Functional_ctor_33230(&t, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
