// name: bnet_std::Functional::CopyableCallable::Move_1412b0d50  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0d50: move 16-byte result of sub_1412a97a0 into a2, zero source, run stored cleanup fn.
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_a97a0(void* out, void* src, void* buffer, unsigned long long);  // 1412a97a0

namespace {
struct Guard {
    unsigned __int64 v;
    void (*f)(unsigned __int64);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_1412b0d50(bnet__CallbackBase* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Guard g;
    unsigned __int64* functional = (unsigned __int64*)bnet_std_Functional_ctor_a97a0(&g, &self->callable, buffer, room);
    ((unsigned __int64*)out)[0] = functional[0];
    ((unsigned __int64*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
