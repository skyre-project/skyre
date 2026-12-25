// name: bnet_std::Functional::Callable::Call  // src: EXE (its text: "OnGetFirstPartyEmailAndCountryCode")
// The library calls this with the e-mail address and the country of the player's platform account. Gives both to the function that
// waits, and forgets the request.
#include "bnet_callback.h"
#include "bs_bnet_wait.h"
#include "bs_game_types.h"
#include "global_names.h"  // global names

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct AccountInfo {  // bnet::Account::ExternalAccountInfoRe...
    char unk000[0x140];                 // 000
    bnet::FixedString<256> email;       // 140
    int country;                        // 260  only there if the flag behind it is set
    bool hasCountry;                    // 264
};
static_assert(offsetof(AccountInfo, email) == 0x140 && offsetof(AccountInfo, country) == 0x260, "AccountInfo layout");
struct AsyncRequestBase;
struct AsyncRequest {  // BSPlatform::BSAsyncRequest<std::function<...>>
    char unk00[0x48];                   // 00
    msvc::Function onResult;            // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");
struct RequestList;
struct Owner {
    RequestList* requests;  // 00
};
struct Callable {
    const void* vtbl;                   // 00
    Owner* owner;                       // 08
};
extern "C" char DAT_14217baf8[];  // type descriptors of the base class and of the request
extern "C" char DAT_142181790[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" Params* bnet_CallbackParams_ctor_ab9f0(Params* self, Params* other);  // 1412ab9f0: move constructor
extern "C" void EmptyFunction_b1ed0(unsigned long long operation, long long error, const char* name);  // 1412b1ed0: does nothing
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" void BSPlatform_BSAsyncRequestMap_Remove_Thunk(RequestList* self, unsigned long long operation);  // 141257f80: removes it
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840
extern "C" const char* bnet_GetCountryCode(int country);  // 141317430: its code of two letters

static __forceinline void Finish(AsyncRequest* request, BNetResult result, unsigned long long operation, const AccountInfo* info) {
    const char* email = str_Empty_19;
    const char* country = str_Empty_19;
    if (result == (BNetResult)0 && info) {
        email = info->email.Get();
        if (info->hasCountry)
            country = bnet_GetCountryCode(info->country);
    }
    if (msvc::FunctionImplementation* callable = request->onResult.callable) {
        using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, const char**, const char**);
        ((Call*)callable->vtbl->doCall)(callable, &result, &operation, &email, &country);
    }
}

extern "C" void sub_1412afe20(const Callable* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_ab9f0((Params*)room, params);
    unsigned long long operation = moved->operationId;
    long long error = moved->error;
    const AccountInfo* info = (const AccountInfo*)moved->answer.object;
    EmptyFunction_b1ed0(operation, error, "OnGetFirstPartyEmailAndCountryCode");
    if (AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation)) {
        if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, DAT_142181790, 0))
            Finish(request, BSPlatform_GetBNetResultFromError(error), operation, info);
        BSPlatform_BSAsyncRequestMap_Remove_Thunk(self->owner->requests, operation);
    }
    moved->answer.Reset();
}
