// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Content>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Content>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_19844420caa9a8145aec57e4c89aa2b4> >::Call  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::Content>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 2 of 2 other sourced functions in this slot have the name)
// The library calls this with a content. The function that waits gets its id, or an empty one after an error; then the request is forgotten.
#include "bs_async_request.h"
#include "bs_game_types.h"
#include "global_names.h"  // global names

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct Content {  // bnet::Mods::Content
    bnet::FixedString<64> id;  // 00  its real room is not known
};
struct ContentId {
    unsigned kind;                      // 00
    unsigned version;                   // 04
    BSString text;                      // 08
    BSString key;                       // 18
};
static_assert(sizeof(ContentId) == 0x28, "ContentId layout");
extern "C" char DAT_14217bce0[];  // type descriptor of the request
extern "C" Params* bnet_CallbackParams_ctor_c83a0(Params* self, Params* other);  // 1412c83a0: move constructor
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" ContentId* BSPlatform_ContentId_ctor_5b430(ContentId* self, const char* text);  // 14125b430: constructor
extern "C" ContentId* BSPlatform_ContentId_ContentId_FromPath(ContentId* self, const char* text);  // 14125ac30: constructor, for a plain text
extern "C" ContentId* BSPlatform_ContentId_ContentId_Copy(ContentId* self, const ContentId* other);  // 140584b00: copy constructor
extern "C" void BSPlatform_ContentId_dtor(ContentId* self);  // 14125ad10: destructor
extern "C" void BSPlatform_CallContentIdCallback(msvc::Function* self, BNetResult result, unsigned long long operation, ContentId* id);  // 1412c9070: calls it and destroys the id

extern "C" void sub_1412cb050(void* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_c83a0((Params*)room, params);
    unsigned long long operation = moved->operationId;
    const Content* content = (const Content*)moved->answer.object;
    long long error = moved->error;
    BSPlatform_LogOperationResult_Stripped(operation, error, &moved->response);
    FinishAsyncRequest(operation, DAT_14217bce0, [=](AsyncRequest* request) {
        BNetResult result = BSPlatform_GetBNetResultFromError(error);
        if (!request->onResult.callable)
            return;
        ContentId argument;
        if (content && result == (BNetResult)0) {
            ContentId id;
            BSPlatform_ContentId_ctor_5b430(&id, content->id.Get());
            BSPlatform_CallContentIdCallback(&request->onResult, (BNetResult)0, operation, BSPlatform_ContentId_ContentId_Copy(&argument, &id));
            BSPlatform_ContentId_dtor(&id);
        } else {
            BSPlatform_CallContentIdCallback(&request->onResult, result, operation, BSPlatform_ContentId_ContentId_FromPath(&argument, str_Empty_19));
        }
    });
    moved->answer.Reset();
}
