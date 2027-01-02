// name: bnet_std::Functional::CopyableCallable::Move_14133b020  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Move 16 bytes out of sub_141332470(self+8) into out, zero the source, then run the guard's pending cleanup.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_32470(void* out, void* self, void* a3, unsigned long long size);  // 141332470

namespace {
struct Guard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn)
            fn(v);
    }
};
}

extern "C" void* sub_14133b020(bnet__CapturingCallable* self, void* out, void* callbackArg /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* r = (unsigned long long*)bnet_std_Functional_ctor_32470(&g, &self->capturedState, callbackArg, room);
    ((unsigned long long*)out)[0] = r[0];
    ((unsigned long long*)out)[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
