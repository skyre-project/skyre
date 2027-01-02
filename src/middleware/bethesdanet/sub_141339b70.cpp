// name: bnet_std::Functional::CopyableCallable::Copy_141339b70  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_32df0(void* out, void* in, void**, size_t);  // 141332df0

namespace {
struct Pair16 {
    long long a;
    long long b;
};
struct Tmp {
    long long a;
    void (*fn)(long long);
};
}

extern "C" long long* sub_141339b70(bnet__CapturingCallable* self, long long* out, void** buffer /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) throw(...) {
    Tmp t;
    Pair16 in = *(Pair16*)&self->capturedState;
    long long* r = (long long*)bnet_std_Functional_ctor_32df0(&t, &in, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    if (t.fn)
        t.fn(t.a);
    return out;
}
