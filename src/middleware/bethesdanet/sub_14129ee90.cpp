// name: bnet_std::Functional::CopyableCallable::Call_14129ee90  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14129ee90: builds a 1112-byte scratch buffer, calls sub_14129df50 on it, forwards result to sub_14129c820(this+8, ...)
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_9df50(void* buf, void* other);  // 14129df50
extern "C" void* sub_14129c820(void* self, void* p);  // 14129c820

extern "C" void* sub_14129ee90(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_9df50(paramsStorage, other);
    return sub_14129c820(&self->capturedState, callbackParams);
}
