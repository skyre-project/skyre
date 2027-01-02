// name: bnet_std::Functional::CopyableCallable::Move_1412b0f90  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0f90: call sub_1412a9d10 into a local pair, move pair to a2, clear source, invoke stored release fn.
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_a9d10(void* out, void* self8, void* buffer, unsigned long long room);  // 1412a9d10

namespace {
struct Guard {
    unsigned long long a;
    void (*b)(unsigned long long);
    ~Guard() {
        if (b) b(a);
    }
};
}

extern "C" unsigned long long* sub_1412b0f90(bnet__CallbackBase* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_a9d10(&g, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
