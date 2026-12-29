// name: BSPlatform::ModsService::UpdateContentStatusToUploadsComplete  // src: GUESS (confidence: medium) (the name that it gives to its request)
// Tells Bethesda.net that all files of a mod are there, and waits for the answer. The mod is passed by value and destroyed here.
#include "bs_async_request_start.h"
#include "bs_bethesda_platform.h"
#include "global_names.h"

struct ModsPart {
    void* unk00;                        // 00
    void* platform;                     // 08
};

using Callback = bnet::Callback<bnet::VoidAnswer>;
constexpr BNetResult kNoAnswer = (BNetResult)1;  // the value before an answer arrives

// The functional that stores the answer's result.
struct StoreResult {
    const void* vtbl;                   // 00
    BNetResult* result;                 // 08
};

extern "C" char DAT_141ae04d0[];  // vtables of the functional and of the callback
extern "C" char DAT_141ad4928[];
extern "C" void DestroyObject_cbaf0(void* functional);  // 1412cbaf0: its destructor
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* platform);  // 141252f90: signed in
extern "C" const char* BSPlatform_ContentId_GetText(const ContentData* content);  // 14125b070: the identifier
extern "C" const unsigned long long* sub_1412b71c0();  // the user's number
extern "C" void bnet_Mods_SetContentStatus(bnet::AsyncOperationProxy* result, unsigned long long userId, const char* contentId, const Callback* callback);  // 1412e8e80

static __forceinline void Construct(Callback* self, BNetResult* result) {
    StoreResult* functional = (StoreResult*)self->callableBuffer;
    functional->result = result;
    functional->vtbl = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_21;
    self->callable.object = functional;
    self->callable.deleter = DestroyObject_cbaf0;
    self->params.operationId = kNoOperation;
    self->params.error = 0;
    bnet::ClearResponse(&self->params.response);
    self->params.userData = nullptr;
    self->hasAnswer = false;
    self->vtbl = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
}

extern "C" BNetResult sub_1412c6070(ModsPart* self, ContentData* content) {
    BNetResult result = BNetResult::kNotSignedIn;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        result = kNoAnswer;
        const char* contentId = BSPlatform_ContentId_GetText(content);
        Callback callback;
        Construct(&callback, &result);
        bnet::AsyncOperationProxy proxy;
        bnet_Mods_SetContentStatus(&proxy, *sub_1412b71c0(), contentId, &callback);
        callback.callable.Reset();
        unsigned long long operation = proxy.operation;
        if (operation != kNoOperation) {
            RememberRequest(&proxy);
            BSPlatform_BSAsyncRequestMap_SetRequestName(operation, "bnet::Mods::UpdateContentStatusToUploadsComplete");
            BSPlatform_BSAsyncRequestMap_Wait(operation);
        }
        std_shared_ptr_dtor_84e80(&proxy.link);
    }
    BSPlatform_ContentId_dtor(content);
    return result;
}
