// name: bnet_std::Functional::CopyableCallable::Call_14133a930  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14133a930: stack-scratch helper, forwards (a1+8, sub_141281040(scratch, a2)).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* BSPlatform_BSUserContent_OnQueryComplete(void* self, void* rec);  // 141330030

extern "C" void* sub_14133a930(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return BSPlatform_BSUserContent_OnQueryComplete(&self->capturedState, callbackParams);
}
