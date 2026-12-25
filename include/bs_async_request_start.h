// bs_async_request_start.h -- how the game's side starts a request to the client library (Bethesda.net): the library returns the number of the
// operation, and a request object waits under that number for the answer (bs_async_request.h has the end of it).
// Class names src: EXE (RTTI: BSPlatform::BSAsyncRequest<std::function<...>>); the rest src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bs_async_request.h"
#include "bs_bnet_operation.h"
#include "bs_game_types.h"

static_assert(sizeof(AsyncRequest) == 0x88, "AsyncRequest layout");

extern "C" char DAT_141ad47d8[];                                                                       // vtable of the request
extern "C" AsyncRequest* BSAsyncRequestBase_ctor(AsyncRequest* self, const bnet::AsyncOperationProxy* operation);  // 1412b1fc0: constructor of the base class
extern "C" bool BSPlatform_BSAsyncRequestMap_Add(unsigned long long operation, AsyncRequest* request);  // 1412b2ab0: keeps the request for the answer
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(unsigned long long operation, const char* name);  // 1412b1d50: names the request, for the log
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the running operation

// Makes the request that waits for the operation's answer, with no function to call yet.
__forceinline void RememberRequest(const bnet::AsyncOperationProxy* proxy) {
    unsigned long long operation = proxy->operation;
    AsyncRequest* request = (AsyncRequest*)GameAllocate(sizeof(AsyncRequest));
    if (request) {
        BSAsyncRequestBase_ctor(request, proxy);
        *(const void**)request = DAT_141ad47d8;
        request->onResult.callable = nullptr;
    }
    BSPlatform_BSAsyncRequestMap_Add(operation, request);
}
