// name: bnet_std::Functional::CopyableCallable::Call_141284290  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_141284290: stack-buffer helper call chain, result of sub_141280fc0 forwarded to sub_14127d5f0(this+8, ...)
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_80fc0(void* buf, long long other);  // 141280fc0
extern "C" long long sub_14127d5f0(void* self, void* p);

extern "C" long long sub_141284290(bnet__CapturingCallable* self /* src: GUESS (medium) */, long long other /* src: GUESS (medium) */) {
    char buf[0x450];
    void* v = bnet_CallbackParams_ctor_80fc0(buf, other);
    return sub_14127d5f0(&self->capturedState, v);
}
