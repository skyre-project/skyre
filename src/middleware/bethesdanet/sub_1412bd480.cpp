// name: bnet_std::Functional::CopyableCallable::Move_1412bd480  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_bb4b0(void*, void*, void**, unsigned long long);  // 1412bb4b0
namespace {
struct PairGuard {
    void* p;
    void (*f)(void*);
    ~PairGuard() {
        if (f) f(p);
    }
};
}
// move-out of a 16-byte pair from sub_1412bb4b0 result; deleter guard
extern "C" void** sub_1412bd480(bnet__CallbackBase* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    PairGuard g;
    void** v = (void**)bnet_std_Functional_ctor_bb4b0(&g, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
