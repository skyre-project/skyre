// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_7b2ae8c3b996c550abe404ad0e5b1e47> >::Call  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 1 of 1 other sourced functions in this slot have the name)
// The library calls this with a list of mods. Gives its text to the function that waits, and forgets the request.
#include "bnet_callback.h"
#include "bs_bnet_wait.h"
#include "bs_game_types.h"
#include "global_names.h"  // global names

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct CuratedList {
    char unk000[0x410];                 // 000
    bnet::FixedString<64> text;         // 410  its real room is not known
};
static_assert(offsetof(CuratedList, text) == 0x410, "CuratedList layout");
struct AsyncRequestBase;
struct AsyncRequest {  // BSPlatform::BSAsyncRequest<std::function<...>>
    char unk00[0x48];                   // 00
    msvc::Function onResult;            // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");
extern "C" char DAT_14217baf8[];  // type descriptors of the base class and of the request
extern "C" char DAT_14217bb30[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" Params* bnet_CallbackParams_ctor_9df50(Params* self, Params* other);  // 14129df50: move constructor
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long operation);  // 1412b2ef0: removes the request
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840

static __forceinline void Finish(AsyncRequest* request, BNetResult result, unsigned long long operation, const CuratedList* list) {
    const char* text = result == (BNetResult)0 && list ? list->text.Get() : str_Empty_19;
    if (msvc::FunctionImplementation* callable = request->onResult.callable) {
        using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, const char**);
        ((Call*)callable->vtbl->doCall)(callable, &result, &operation, &text);
    }
}

extern "C" void sub_14129ed60(void* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_9df50((Params*)room, params);
    long long error = moved->error;
    unsigned long long operation = moved->operationId;
    BSPlatform_LogOperationResult_Stripped(operation, error, &moved->response);
    if (AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation)) {
        if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_char_const_ptr_TypeDescriptor, 0))
            Finish(request, BSPlatform_GetBNetResultFromError(error), operation, (const CuratedList*)moved->answer.object);
        BSPlatform_BSAsyncRequestMap_Remove(operation);
    }
    moved->answer.Reset();
}
