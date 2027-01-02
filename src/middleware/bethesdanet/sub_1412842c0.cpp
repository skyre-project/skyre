// name: bnet_std::Functional::CopyableCallable::Call_1412842c0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412842c0: builds a local record via sub_141281040, then forwards it to sub_14127d790 on (a1+8).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* BSPlatform_BSTitleStorage_OnUserContent(void* self, void* rec);  // 14127d790

extern "C" void* sub_1412842c0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return BSPlatform_BSTitleStorage_OnUserContent(&self->capturedState, callbackParams);
}
