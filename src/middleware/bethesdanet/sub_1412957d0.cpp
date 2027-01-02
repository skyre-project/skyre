// name: bnet_std::Functional::CopyableCallable::Call_1412957d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412957d0: scratch-buffer call to sub_141281140, then sub_141293420(a1+8, result)
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_81140(void* p, long long other);  // 141281140
extern "C" long long MarketplaceStreamRequestCallback(void* p, void* q);  // 141293420

extern "C" long long sub_1412957d0(bnet__CapturingCallable* self /* src: GUESS (medium) */, long long other /* src: GUESS (medium) */) {
    char buf[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81140(buf, other);
    return MarketplaceStreamRequestCallback(&self->capturedState, callbackParams);
}
