// name: bnet_std::Functional::CopyableCallable::Move_14133b620  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14133b620: move 16-byte payload out of sub_1413333b0 result, zero source, run guard deleter.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_333b0(void* g, void* src, void* buffer, void* room);  // 1413333b0

namespace {
struct Guard {
    unsigned long long p;
    void (*d)(unsigned long long);
    ~Guard() {
        if (d) d(p);
    }
};
}

extern "C" unsigned long long* sub_14133b620(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_333b0(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
