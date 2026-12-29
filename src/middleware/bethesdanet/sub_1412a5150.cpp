// name: bnet::Account::VerifyLink  // src: EXE ('bnet::Account::VerifyLink')
// Asks Bethesda.net whether the account is linked; onResult, which is passed by value, gets the answer. Returns the operation's number,
// or ~0 if the user is not signed in or nothing was started.
#include "bs_async_request_start.h"
#include "global_names.h"

struct Platform {
    char unk00[10];                     // 00
    bool unk0a;                         // 0a
};
struct AccountManager {
    Platform* platform;  // 00
};
using Callback = bnet::Callback<bnet::VoidAnswer>;

extern "C" void* DAT_1433516e0;  // the user's session
extern "C" char DAT_141ad8a40[];  // vtables of the functional and of the callback
extern "C" char DAT_141ad7fb0[];
extern "C" void DestroyObject_b1160(void* functional);  // 1412b1160: its destructor
extern "C" bool bnet_Account_IsLoggedIn(void* session);  // 1412904a0: is signed in
extern "C" bnet::AsyncOperationProxy* bnet_Account_IsLinked(bnet::AsyncOperationProxy* result, void* session, const int* linkType, const Callback* callback);  // 141325130
extern "C" AsyncRequest* BSPlatform_BSAsyncRequest_ctor_99a70(AsyncRequest* self, const bnet::AsyncOperationProxy* operation, msvc::Function* onResult);  // 141299a70: constructor

// The library's number for one of the game's kinds of links.
static __forceinline int LinkTypeOf(int kind) {
    switch (kind) {
    case 0: return 2;
    case 1: return 1;
    case 2: return 3;
    case 3: return 2;
    case 4: return 0;
    case 5: return 4;
    case 6: return 5;
    default: return 2;
    }
}

static __forceinline void Construct(Callback* self) {
    *(const void**)self->callableBuffer = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bool_bnet_HttpResp_2;
    self->callable.object = self->callableBuffer;
    self->callable.deleter = DestroyObject_b1160;
    self->params.operationId = bnet::kNoOperation;
    self->params.error = 0;
    bnet::ClearResponse(&self->params.response);
    self->params.userData = nullptr;
    self->hasAnswer = false;
    self->vtbl = bnet_Callback_bool_bnet_HttpResponseInfo_vftable;
}

static __forceinline unsigned long long Start(AccountManager* self, int kind, msvc::Function* onResult) {
    if (!self->platform || !self->platform->unk0a || !bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser))
        return bnet::kNoOperation;
    int linkType = LinkTypeOf(kind);
    Callback callback;
    Construct(&callback);
    bnet::AsyncOperationProxy proxy;
    bnet_Account_IsLinked(&proxy, g_BSPlatform_BNetUser, &linkType, &callback);
    callback.callable.Reset();
    unsigned long long operation = proxy.operation;
    if (operation != bnet::kNoOperation) {
        AsyncRequest* request = (AsyncRequest*)GameAllocate(sizeof(AsyncRequest));
        if (request)
            request = BSPlatform_BSAsyncRequest_ctor_99a70(request, &proxy, onResult);
        BSPlatform_BSAsyncRequestMap_Add(operation, request);
        BSPlatform_BSAsyncRequestMap_SetRequestName(operation, "bnet::Account::VerifyLink");
    }
    std_shared_ptr_dtor_84e80(&proxy.link);
    return operation;
}

extern "C" unsigned long long sub_1412a5150(AccountManager* self, int kind, msvc::Function* onResult) {
    unsigned long long operation = Start(self, kind, onResult);
    onResult->Tidy();
    return operation;
}
