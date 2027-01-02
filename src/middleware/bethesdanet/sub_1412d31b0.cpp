// name: bnet_std::Functional::CopyableCallable::Call_1412d31b0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d31b0: allocates a 3176-byte stack buffer, calls sub_1412d15b0 on it, then forwards to sub_1412cf5d0(a1+8, result).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_CallbackParams_MoveText(void* buf, void* a2);  // 1412d15b0
extern "C" void* sub_1412cf5d0(void* self, void* p);

extern "C" void* sub_1412d31b0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    char buffer[3176];
    void* callbackParams = bnet_CallbackParams_CallbackParams_MoveText(buffer, source);
    return sub_1412cf5d0(&self->capturedState, callbackParams);
}
