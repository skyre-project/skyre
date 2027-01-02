// name: bnet_std::Functional::CopyableCallable::Call_14133a4d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14133a4d0: builds a 0x458-byte scratch record via sub_141334b20, then calls sub_14132f5d0(this+8, record).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_34b20(void* buf, void* other);  // 141334b20
extern "C" void* BSPlatform_OnContentIdsListed(void* self, void* p);  // 14132f5d0

extern "C" void* sub_14133a4d0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_34b20(paramsStorage, other);
    return BSPlatform_OnContentIdsListed(&self->capturedState, callbackParams);
}
