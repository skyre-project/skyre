// name: bnet_std::Functional::CopyableCallable::Move_14129f130  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves the 16-byte record from sub_14129d6d0(this+8) into *out, zeroes the source, runs its cleanup fn.
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_9d6d0(void* out, void* p, void*, void*);  // 14129d6d0

namespace {
struct Holder {
    long long val;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(val);
    }
};
}

extern "C" void* sub_14129f130(bnet__CallbackBase* self, long long* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Holder h;
    long long* v = (long long*)bnet_std_Functional_ctor_9d6d0(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
