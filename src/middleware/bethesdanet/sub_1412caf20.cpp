// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Collection>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Collection>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_5e73326145ba244a2320511712107396> >::Call  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Collection>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 1 of 1 other sourced functions in this slot have the name)
// The library calls this with a collection of mods. If the game still waits, it gets its own copy, then the request is forgotten.
#include "bs_async_request.h"
#include "global_names.h"

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct Collection;  // bnet::Mods::Collection
struct ContentList {
    char bytes[0x1A0];
};
extern "C" char DAT_142189c10[];  // type descriptor of the request
extern "C" Params* bnet_CallbackParams_ctor_c8320(Params* self, Params* other);  // 1412c8320: move constructor
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" ContentList* BSUserContentCollection_ctor_74f70(ContentList* self);  // 141274f70: constructor
extern "C" void BSPlatform_BSUserCollection_assign(ContentList* self, const Collection* collection);  // 1412755e0: takes over the library's values
extern "C" void BSPlatform_BSUserContentCollection_dtor(ContentList* self);  // 141275170: destructor
extern "C" __declspec(noreturn) void std_Xbad_function_call();  // std::_Xbad_function_call

extern "C" void sub_1412caf20(void* self, Params* params) noexcept {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_c8320((Params*)room, params);
    unsigned long long operation = moved->operationId;
    const Collection* collection = (const Collection*)moved->answer.object;
    long long error = moved->error;
    BSPlatform_LogOperationResult_Stripped(operation, error, &moved->response);
    FinishAsyncRequest(operation, BSAsyncRequest_u64_BSUserContentCollection_TypeDescriptor, [=](AsyncRequest* request) {
        BNetResult result = BSPlatform_GetBNetResultFromError(error);
        if (!request->onResult.callable)
            return;
        ContentList contents;
        BSUserContentCollection_ctor_74f70(&contents);
        if (collection && result == (BNetResult)0)
            BSPlatform_BSUserCollection_assign(&contents, collection);
        msvc::FunctionImplementation* callable = request->onResult.callable;
        if (!callable)
            std_Xbad_function_call();
        CallOnResult(callable, result, operation, &contents);
        BSPlatform_BSUserContentCollection_dtor(&contents);
    });
    moved->answer.Reset();
}
