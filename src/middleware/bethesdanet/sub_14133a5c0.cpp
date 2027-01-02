// name: bnet_std::Functional::CopyableCallable::Call_14133a5c0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14133a5c0: scratch-buffer call chain; returns sub_14132f7e0(a1+8, sub_141334ba0(buf, a2)).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_34ba0(void* buf, void* other);  // 141334ba0
extern "C" void* sub_14132f7e0(void* self, void* p);  // 14132f7e0

extern "C" void* sub_14133a5c0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_34ba0(paramsStorage, other);
    return sub_14132f7e0(&self->capturedState, callbackParams);
}
