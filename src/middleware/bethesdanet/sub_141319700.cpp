// name: bnet::<client>::MakeErrorResult  // src: GUESS (confidence: medium) (an operation that has failed already: stores the error in the callback and queues it)
// Starts an operation that has failed already: the callback gets the error and the operation's number, and goes into the queue of
// the callbacks to be called.
#include "bnet_callback.h"

struct Operation {
    const void* vtbl;                   // 00
    unsigned long long id;              // 08
};
struct CallbackQueue;

extern "C" void bnet_JobQueueSet_Push_dd9e0(CallbackQueue** queue, bnet::OwnedPointer* callback);  // 1412dd9e0: adds a callback
extern "C" Operation* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Operation* self, long long error);  // 1412ed530: constructor
extern "C" CallbackQueue** bnet_GetCallbackQueue(CallbackQueue** result);  // 14133f250: the library's queue

extern "C" Operation* sub_141319700(Operation* result, long long error, bnet::OwnedPointer* callback) {
    using Callback = bnet::Callback<bnet::OwnedPointer>;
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
    return result;
}
