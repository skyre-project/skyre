// name: bnet_std::Functional::CopyableCallable::Move_141284d10  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141284d10: call sub_14127f8c0(&tmp, a1+8, a3, a4), move its 16-byte result into *a2, clear the source, run tmp's cleanup fn, return a2.
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_7f8c0(void* out, void* self, void* buffer, unsigned long long room);  // 14127f8c0

namespace {
struct Cleanup {
    long long v;
    void (*fn)(long long);
    ~Cleanup() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_141284d10(bnet__CallbackBase* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Cleanup c;
    long long* r = (long long*)bnet_std_Functional_ctor_7f8c0(&c.v, &self->callable, buffer, room);
    ((long long*)out)[0] = r[0];
    ((long long*)out)[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
