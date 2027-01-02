// name: bnet_std::Functional::CopyableCallable::Move_1412b0e70  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0e70: moves a 16-byte result from sub_1412a9a60(this+8) into *out, clears the source, then runs the temp's optional callback.
#include "types/bnet__CallbackBase.h"

extern "C" unsigned long long* bnet_std_Functional_ctor_a9a60(void*, void*, void*, unsigned long long);  // 1412a9a60

namespace {
struct Guard {
    unsigned long long a;
    void (*b)(unsigned long long);
    ~Guard() {
        if (b) b(a);
    }
};
}

extern "C" unsigned long long* sub_1412b0e70(bnet__CallbackBase* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = bnet_std_Functional_ctor_a9a60(&g, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
