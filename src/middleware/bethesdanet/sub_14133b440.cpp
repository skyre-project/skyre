// name: bnet_std::Functional::CopyableCallable::Move_14133b440  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair from sub_141332fb0's result into *out, zeroes the source, and runs its deleter.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_32fb0(void*, void*, void*, unsigned long long);  // 141332fb0

namespace {
struct Holder {
    void* obj;
    void (*del)(void*);
    ~Holder() {
        if (del) del(obj);
    }
};
}

extern "C" void* sub_14133b440(bnet__CapturingCallable* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** v = (void**)bnet_std_Functional_ctor_32fb0(&h, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
