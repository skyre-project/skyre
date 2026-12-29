// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: medium) (a request whose answer is yes or no is done; ends the game's request)
// The library calls this with a yes or no. A no counts as an error. Calls the function that waits for the operation, and forgets the request.
#include "bnet_callback.h"
#include "bs_bnet_wait.h"
#include "global_names.h"  // global names

using Params = bnet::CallbackParams<bool>;
static_assert(offsetof(Params, error) == 0x10 && offsetof(Params, response) == 0x18, "Params layout");
struct AsyncRequestBase;
struct AsyncRequest {  // BSPlatform::BSAsyncRequest<std::function<void(BNetResult, unsigned __int64)>>
    char unk00[0x48];                   // 00
    msvc::Function onResult;            // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");
constexpr BNetResult kSuccess = (BNetResult)0;
constexpr BNetResult kRefused = (BNetResult)93;

extern "C" char DAT_14217baf8[];  // type descriptors of the base class and of the request
extern "C" char DAT_14217e940[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" Params* bnet_CallbackParams_ctor_abaf0(Params* self, Params* other);  // 1412abaf0: move constructor
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long operation);  // 1412b2ef0: removes the request
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840

extern "C" void sub_1412b0190(void* self, Params* params) {
    alignas(8) char room[sizeof(Params)];
    Params* moved = bnet_CallbackParams_ctor_abaf0((Params*)room, params);
    unsigned long long operation = moved->operationId;
    long long error = moved->error;
    bool isYes = moved->answer;
    BSPlatform_LogOperationResult_Stripped(operation, error, &moved->response);
    AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation);
    if (!base)
        return;
    if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0)) {
        BNetResult result = error != 0 ? BSPlatform_GetBNetResultFromError(error) : isYes ? kSuccess
                                                                                          : kRefused;
        if (msvc::FunctionImplementation* callable = request->onResult.callable) {
            unsigned long long number = operation;
            using Call = void(msvc::FunctionImplementation * self, BNetResult * result, unsigned long long* operation);
            ((Call*)callable->vtbl->doCall)(callable, &result, &number);
        }
    }
    BSPlatform_BSAsyncRequestMap_Remove(operation);
}
