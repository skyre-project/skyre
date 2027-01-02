// name: bnet_std::Functional::CopyableCallable::Call_14133a6d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14133a6d0: scratch-buffer helper; calls sub_141334c20(scratch, a2) then sub_14132f940(a1+8, result).
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_34c20(void* out, void* other);  // 141334c20
extern "C" void* BSPlatform_UserContentCollectionCallback(void* self, void* v);  // 14132f940

extern "C" void* sub_14133a6d0(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buf[0x450];
    void* v = bnet_CallbackParams_ctor_34c20(buf, other);
    return BSPlatform_UserContentCollectionCallback(&self->capturedState, v);
}
