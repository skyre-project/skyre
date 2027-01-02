// name: bnet_std::Functional::CopyableCallable::Move_141284bf0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves the 16-byte payload from sub_14127f5b0's result into *out, then runs the temp's cleanup fn.
#include "types/bnet__CallbackBase.h"

namespace {
struct Guard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_7f5b0(void* dst, void* self8, void* out, unsigned long long roomSize);  // 14127f5b0

extern "C" unsigned long long* sub_141284bf0(bnet__CallbackBase* self, unsigned long long* out, void* source /* src: GUESS (medium) */, unsigned long long roomSize /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = bnet_std_Functional_ctor_7f5b0(&g, &self->callable, source, roomSize);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
