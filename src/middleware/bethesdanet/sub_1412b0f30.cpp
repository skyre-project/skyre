// name: bnet_std::Functional::CopyableCallable::Move_1412b0f30  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0f30: move a (ptr,deleter) record out of this+8 into *out, clear source, run deleter on temp
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_a9c20(void* out, void* p, void*, unsigned long long);  // 1412a9c20

namespace {
struct Holder {
    long long p;
    void (*d)(long long);
    ~Holder() {
        if (d) d(p);
    }
};
}

extern "C" long long* sub_1412b0f30(bnet__CallbackBase* self, long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    long long* v = (long long*)bnet_std_Functional_ctor_a9c20(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
