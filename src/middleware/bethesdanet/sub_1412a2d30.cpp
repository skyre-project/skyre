// name: bnet_std::Functional::CopyableCallable::Call_1412a2d30  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a2d30: builds a temp via sub_1412a1070 on the stack, then forwards it to sub_14129fdb0(this+8, ...)
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_a1070(void* buf, void* other);  // 1412a1070
extern "C" long long BSPlatform_OnBundlePreview(void* self, void* p);  // 14129fdb0

extern "C" long long sub_1412a2d30(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_a1070(paramsStorage, other);
    return BSPlatform_OnBundlePreview(&self->capturedState, callbackParams);
}
