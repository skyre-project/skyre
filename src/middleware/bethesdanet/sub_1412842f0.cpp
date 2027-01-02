// name: bnet_std::Functional::CopyableCallable::Call_1412842f0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412842f0: builds a 0x458-byte scratch object, then calls sub_14127da60(this+8, result).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* sub_14127da60(void* self, void* rec);  // 14127da60

extern "C" void* sub_1412842f0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return sub_14127da60(&self->capturedState, callbackParams);
}
