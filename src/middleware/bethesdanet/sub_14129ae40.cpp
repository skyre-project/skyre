// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ReleaseNote>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ReleaseNote>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_011b78ece2e776a201ecd4d2f293fd79> >::Call  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ReleaseNote>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 1 of 1 other sourced functions in this slot have the name)
// The library calls this with the release note it was asked for; the answer is deleted when the function is done with it.
#include "bnet_callback.h"

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
extern "C" Params* bnet_CallbackParams_ctor_99b10(Params* self, Params* other) throw(...);  // 141299b10: move constructor
extern "C" void BSPlatform_BSAsyncRequest_Finish_9b460(unsigned long long operationId, long long error, const bnet::HttpResponseInfo* response) throw(...);  // 14129b460

extern "C" void sub_14129ae40(void* self, Params* params) noexcept {
    alignas(8) char room[sizeof(Params)];
    Params* result = bnet_CallbackParams_ctor_99b10((Params*)room, params);
    BSPlatform_BSAsyncRequest_Finish_9b460(result->operationId, result->error, &result->response);
    result->answer.Reset();
}
