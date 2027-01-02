// name: bnet_std::Functional::CopyableCallable::Call_1412c24e0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c24e0: scratch-buffer wrapper; calls sub_141281040(buf, a2) then sub_1412c18c0(a1+8, result).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* BSPlatform_BNet_OnUserContentDone(void* self, void* rec);  // 1412c18c0

extern "C" void* sub_1412c24e0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return BSPlatform_BNet_OnUserContentDone(&self->capturedState, callbackParams);
}
