// name: bnet_std::Functional::CopyableCallable::Move_1412cba20  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412cba20: move 16-byte value from sub_1412c7c20(this+8) into out, zero source, run saved cleanup callback
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_c7c20(void*, void*, void*, void*);  // 1412c7c20

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_1412cba20(bnet__CallbackBase* self, void* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void** v = (void**)bnet_std_Functional_ctor_c7c20(&g.obj, &self->callable, buffer, room);
    ((void**)out)[0] = v[0];
    ((void**)out)[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
