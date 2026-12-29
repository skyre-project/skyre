// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Collection>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Collection>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_9a315ca27cd8bf429b1feb16fd219afa> >::Call  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Collection>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 1 of 1 other sourced functions in this slot have the name)
// The library calls this with a collection of mods. Gives the game's copy of it to the function that waits, and forgets the request.
#include "bnet_callback.h"
#include "bs_bnet_wait.h"
#include "global_names.h"  // global names

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct Collection;  // bnet::Mods::Collection
struct ContentList {
    char bytes[0x1A0];
};
struct AsyncRequestBase;
struct AsyncRequest {  // BSPlatform::BSAsyncRequest<std::function<...>>
    char unk00[0x48];                   // 00
    msvc::Function onResult;            // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");
extern "C" char DAT_14217baf8[];  // type descriptors of the base class and of the request
extern "C" char DAT_142189c10[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" Params* bnet_CallbackParams_ctor_c8320(Params* self, Params* other);  // 1412c8320: move constructor
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long operation);  // 1412b2ef0: removes the request
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840
extern "C" ContentList* BSUserContentCollection_ctor_74f70(ContentList* self);  // 141274f70: constructor
extern "C" void BSPlatform_BSUserCollection_assign(ContentList* self, const Collection* collection);  // 1412755e0: takes over the library's values
extern "C" void BSPlatform_BSUserContentCollection_dtor(ContentList* self);  // 141275170: destructor

static __forceinline void Finish(AsyncRequest* request, BNetResult result, unsigned long long operation, const Collection* collection) {
    ContentList contents;
    BSUserContentCollection_ctor_74f70(&contents);
    if (collection && result == (BNetResult)0)
        BSPlatform_BSUserCollection_assign(&contents, collection);
    if (msvc::FunctionImplementation* callable = request->onResult.callable) {
        using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, ContentList*);
        ((Call*)callable->vtbl->doCall)(callable, &result, &operation, &contents);
    }
    BSPlatform_BSUserContentCollection_dtor(&contents);
}

extern "C" void sub_14133a270(void* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_c8320((Params*)room, params);
    BNetResult result = BSPlatform_GetBNetResultFromError(moved->error);
    unsigned long long operation = moved->operationId;
    const Collection* collection = (const Collection*)moved->answer.object;
    BSPlatform_LogOperationResult_Stripped(operation, moved->error, &moved->response);
    if (AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation)) {
        if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_BSUserContentCollection_TypeDescriptor, 0))
            Finish(request, result, operation, collection);
        BSPlatform_BSAsyncRequestMap_Remove(operation);
    }
    moved->answer.Reset();
}
