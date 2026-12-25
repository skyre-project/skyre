// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: medium) (the answer is a bnet::Mods::Bundle; ends the game's request)
// The library calls this with a bundle of mods. The function that waits gets the game's copy of it; a bundle for another platform is an error.
#include <string.h>
#include "bs_async_request.h"

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct Bundle {  // bnet::Mods::Bundle
    char unk00[0xD8];                   // 00
    char platform[8];                   // d8  its real length is not known
};
struct ContentDetails {
    char bytes[0x2B0];
};
constexpr BNetResult kWrongPlatform = (BNetResult)0x2D;
extern "C" char DAT_14218f670[];  // type descriptor of the request
extern "C" Params* bnet_CallbackParams_ctor_34aa0(Params* self, Params* other);  // 141334aa0: move constructor
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" ContentDetails* BSPlatform_BSUserContent_ctor_5cd20(ContentDetails* self);  // 14125cd20: constructor
extern "C" void BSPlatform_BSUserContent_CopyFromBundle(ContentDetails* self, const Bundle* bundle);  // 14125f0c0: takes over the library's values
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(ContentDetails* self);  // 14125d0f0: destructor
extern "C" const char* sub_1412b4b20();  // the name of the platform

extern "C" void sub_14133a130(void* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_34aa0((Params*)room, params);
    unsigned long long operation = moved->operationId;
    const Bundle* bundle = (const Bundle*)moved->answer.object;
    long long error = moved->error;
    BSPlatform_LogOperationResult_Stripped(operation, error, &moved->response);
    FinishAsyncRequest(operation, DAT_14218f670, [=](AsyncRequest* request) {
        BNetResult result = BSPlatform_GetBNetResultFromError(error);
        ContentDetails details;
        BSPlatform_BSUserContent_ctor_5cd20(&details);
        if (bundle && result == (BNetResult)0) {
            if (_stricmp(bundle->platform, sub_1412b4b20()) == 0)
                BSPlatform_BSUserContent_CopyFromBundle(&details, bundle);
            else
                result = kWrongPlatform;
        }
        if (msvc::FunctionImplementation* callable = request->onResult.callable)
            CallOnResult(callable, result, operation, &details);
        BSPlatform_BSUserContent_dtor_5d0f0(&details);
    });
    moved->answer.Reset();
}
