// name: bnet_std::Functional::CopyableCallable::Call_1412ec1b0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ec1b0: stack scratch buffer -> sub_141281140, then sub_1412eb060 on this+8
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_CallbackParams_ctor_81140(void* p, long long other);  // 141281140
extern "C" long long BSPlatform_BSDownloadRequest_OnChunkDone(void* p, void* q);  // 1412eb060

extern "C" long long sub_1412ec1b0(bnet__CapturingCallable* self /* src: GUESS (medium) */, long long other /* src: GUESS (medium) */) {
    char buf[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81140(buf, other);
    return BSPlatform_BSDownloadRequest_OnChunkDone(&self->capturedState, callbackParams);
}
