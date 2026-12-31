// name: bnet::Session::UpgradeToken  // src: GUESS (confidence: medium) (sends a request for a "basic" token)
// Sends the request with the token of the session and returns the operation. The share of the session is passed by value and released here.
#include "bnet_containers.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

struct AsyncOperationProxy;
struct RequestQueue;
struct Library {
    char unk0000[0x1A70];               // 0000
    RequestQueue* queue;                // 1a70
};
struct Callback {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
extern "C" Library* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" const char* bnet_Session_GetText_Locked_08c10(void* session);  // 141308c10: the session's token
extern "C" void* bnet_SessionUpgradeRequest_ctor(void* memory, const char* token, bnet::OwnedPointer* callback);  // 141414f30: constructor
extern "C" void bnet_DeleteObject_ede90(void* request);  // 1412ede90: deletes a request
extern "C" AsyncOperationProxy* bnet_Network_StartRequest(RequestQueue* self, AsyncOperationProxy* result, bnet::OwnedPointer* request);  // 1413485b0

constexpr size_t kRequestSize = 0x23040;

extern "C" AsyncOperationProxy* sub_141389630(AsyncOperationProxy* result, msvc::SharedPointer* session, const Callback* onResult) noexcept {
    const char* token = bnet_Session_GetText_Locked_08c10(session->object);
    bnet::OwnedPointer callback;
    bnet::OwnedPointer* clone = onResult->vtbl->Clone(onResult, &callback);
    bnet::OwnedPointer request;
    request.object = bnet_SessionUpgradeRequest_ctor(g_bnet_ModDetails_dtor_pItem(kRequestSize), token, clone);
    request.deleter = bnet_DeleteObject_ede90;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->queue, result, &request);
    request.Reset();
    callback.Reset();
    if (session->count)
        session->count->Release();
    return result;
}
