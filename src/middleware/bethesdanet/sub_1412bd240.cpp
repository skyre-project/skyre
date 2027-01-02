// name: bnet_std::Functional::CopyableCallable::Move_1412bd240  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <stddef.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_bafe0(void*, void*, void*, unsigned long long);  // 1412bafe0
namespace {
struct MoveGuard {
    void* obj;
    void (*fn)(void*);
    ~MoveGuard() {
        if (fn) fn(obj);
    }
};
}
extern "C" void** sub_1412bd240(bnet__CallbackBase* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    void** v = (void**)bnet_std_Functional_ctor_bafe0(&g, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
