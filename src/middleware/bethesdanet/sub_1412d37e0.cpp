// name: bnet_std::Functional::CopyableCallable::Move_1412d37e0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412d37e0: copies 16-byte result of sub_1412d0980(this+8) to out, zeroes source, runs its cleanup fn.
#include "types/bnet__CallbackBase.h"

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_d0980(void* out, void* src, void* buffer, unsigned long long room);  // 1412d0980

extern "C" void* sub_1412d37e0(bnet__CallbackBase* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void** functional = (void**)bnet_std_Functional_ctor_d0980(&g.obj, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
