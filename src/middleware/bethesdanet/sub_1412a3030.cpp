// name: bnet_std::Functional::CopyableCallable::Move_1412a3030  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412a3030: call sub_1412a06c0 into a local {obj,fn} pair, move the 16-byte value to *out, zero the source, run fn(obj) if set.
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_a06c0(void*, void*, void*, unsigned long long);  // 1412a06c0

namespace {
struct Holder {
    void* obj;
    void (*fn)(void*);
    ~Holder() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void** sub_1412a3030(bnet__CallbackBase* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** v = (void**)bnet_std_Functional_ctor_a06c0(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
