// name: bnet_std::Functional::CopyableCallable::Move_1412d3780  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d3780: moves the 16-byte pair returned by sub_1412d0880 into *a2, zeroes the source, then invokes its cleanup fn if set.
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_d0880(void* out, void* src, void* buffer, unsigned long long room);  // 1412d0880

namespace {
struct Guard {
    void* p;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" void** sub_1412d3780(bnet__CallbackBase* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void** functional = (void**)bnet_std_Functional_ctor_d0880(&g, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
