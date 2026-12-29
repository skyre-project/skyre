// name: BSPlatform::BSAsyncRequest::Finish  // src: GUESS (confidence: medium) (finds the request of an operation, calls its function with the result and removes it)
// An operation is done: calls the function that waits for it, if there is one, and forgets the request.
#include "bs_bnet_wait.h"
#include "global_names.h"  // global names

struct AsyncRequestBase;
struct AsyncRequest {  // BSPlatform::BSAsyncRequest<std::function<void(BNetResult, unsigned __int64)>>
    char unk00[0x48];                   // 00
    msvc::Function onResult;            // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");

extern "C" char DAT_14217baf8[];  // type descriptors of the base class and of the request
extern "C" char DAT_14217e940[];
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const void* response);  // 1412b1ec0: does nothing
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840: the game's number for an error
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long operation);  // 1412b2ef0: removes the request

extern "C" void sub_14129b460(unsigned long long operation, long long error, const void* response) {
    BSPlatform_LogOperationResult_Stripped(operation, error, response);
    AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation);
    if (!base)
        return;
    AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0);
    if (request) {
        BNetResult result = BSPlatform_GetBNetResultFromError(error);
        msvc::FunctionImplementation* callable = request->onResult.callable;
        if (callable) {
            using Call = void(msvc::FunctionImplementation * self, BNetResult * result, unsigned long long* operation);
            ((Call*)callable->vtbl->doCall)(callable, &result, &operation);
        }
    }
    BSPlatform_BSAsyncRequestMap_Remove(operation);
}
