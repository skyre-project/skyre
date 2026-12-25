// bs_async_request.h -- how the game's side ends a request to the client library (Bethesda.net): the library calls a functional with the
// answer; the request that waits under the operation's number gets it and is forgotten.
// Class names src: EXE (RTTI: BSPlatform::BSAsyncRequest<std::function<...>>); the rest src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_callback.h"
#include "bs_bnet_wait.h"

struct AsyncRequestBase;
struct AsyncRequest {
    char unk00[0x48];         // 00
    msvc::Function onResult;  // 48
};
static_assert(offsetof(AsyncRequest, onResult.callable) == 0x80, "AsyncRequest layout");
extern "C" char DAT_14217baf8[];  // type descriptor of the base class
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast
extern "C" AsyncRequestBase* BSPlatform_BSAsyncRequestMap_Find(unsigned long long operation);  // 1412b2b60: finds the request
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long operation);  // 1412b2ef0: removes the request
extern "C" BNetResult BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840: the game's number for an error

// Calls finish(request) if the request of the operation still exists and has the expected type, then forgets the request.
template <class Finish> __forceinline void FinishAsyncRequest(unsigned long long operation, char* requestType, Finish finish) {
    AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(operation);
    if (!base)
        return;
    if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, DAT_14217baf8, requestType, 0))
        finish(request);
    BSPlatform_BSAsyncRequestMap_Remove(operation);
}

// Calls a function that takes the result, the operation's number and something else.
template <class Argument>
__forceinline void CallOnResult(msvc::FunctionImplementation* callable, BNetResult result, unsigned long long operation, Argument* argument) {
    using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, Argument*);
    ((Call*)callable->vtbl->doCall)(callable, &result, &operation, argument);
}
