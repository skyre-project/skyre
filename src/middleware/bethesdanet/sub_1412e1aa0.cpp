// name: bnet::StartRequest  // src: GUESS (confidence: low) (makes a request from one argument and the callback and hands it to the service)
// Starts a request with this argument. If the library isn't running, the callback gets an error instead.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Argument;
struct Service;
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
struct Operation {
    const void* vtbl;                   // 00
    unsigned long long id;              // 08
};
struct CallbackQueue;
using Callback = bnet::Callback<bnet::OwnedPointer>;
struct CallbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
};
constexpr long long kNotRunning = 0x1000000000006;
extern "C" bool bnet_Library_IsRunning();  // 1412fce70: the library is running
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Operation* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Operation* self, long long error);  // 1412ed530: constructor of a failed operation
extern "C" CallbackQueue** bnet_GetCallbackQueue(CallbackQueue** result);  // 14133f250: the library's queue
extern "C" void bnet_JobQueueSet_Push_dd9e0(CallbackQueue** queue, bnet::OwnedPointer* callback);  // 1412dd9e0: adds a callback
extern "C" void* bnet_UserContent_LookupCollectionRequest_ctor(void* memory, Argument* argument, bnet::OwnedPointer* callback);  // 1413554a0: constructor of the request
extern "C" void bnet_DeleteObject_d7140(void* request);  // 1412d7140: deletes it
extern "C" Operation* bnet_Network_StartRequest(Service* self, Operation* result, bnet::OwnedPointer* request);  // 1413485b0

static __forceinline bnet::OwnedPointer* Clone(const Callback* callback, bnet::OwnedPointer* result) {
    return (*(const CallbackVtbl* const*)callback)->Clone(callback, result);
}

static __forceinline void FailLater(Operation* result, long long error, bnet::OwnedPointer* callback) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(result, error);
    ((Callback*)callback->object)->params.error = error;
    ((Callback*)callback->object)->params.operationId = result->id;
    bnet::TemporaryPointer queued;
    queued.object = callback->object;
    queued.deleter = callback->deleter;
    callback->object = nullptr;
    callback->deleter = nullptr;
    CallbackQueue* queue;
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(&queue), &queued);
}

extern "C" Operation* sub_1412e1aa0(Operation* result, Argument* argument, const Callback* callback) {
    bnet::TemporaryPointer clone;
    if (!bnet_Library_IsRunning()) {
        FailLater(result, kNotRunning, Clone(callback, &clone));
        return result;
    }
    Clone(callback, &clone);
    bnet::TemporaryPointer request;
    request.object = bnet_UserContent_LookupCollectionRequest_ctor(g_bnet_ModDetails_dtor_pItem(bnet::kRequestSize), argument, &clone);
    request.deleter = bnet_DeleteObject_d7140;
    bnet_Network_StartRequest(bnet_GetGlobalContext()->service, result, &request);
    return result;
}
