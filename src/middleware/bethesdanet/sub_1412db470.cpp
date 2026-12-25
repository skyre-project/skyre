// name: bnet::FailOperation_670  // src: GUESS (confidence: medium) (as sub_1412da340: an operation that has failed at once, and its callback; the error is at +670 here)
// Returns an operation that has failed already, and queues the callback, which tells the game about it.
#include "bnet_callback.h"
#include "bs_bnet_operation.h"

namespace {
struct Answer {
    char bytes[0x5F0];
};
struct CallbackQueue;  // only passed on
}

extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(bnet::AsyncOperationProxy* self, long long error);  // 1412ed530: the proxy of a failed operation
extern "C" CallbackQueue** bnet_GetCallbackQueue(CallbackQueue** result);  // 14133f250: the library's queue of callbacks
extern "C" void bnet_JobQueueSet_Push_dd9e0(CallbackQueue** self, bnet::OwnedPointer* callback);  // 1412dd9e0: takes the callback by value

extern "C" bnet::AsyncOperationProxy* sub_1412db470(bnet::AsyncOperationProxy* result, long long error, bnet::OwnedPointer* callback) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(result, error);
    ((bnet::Callback<Answer>*)callback->object)->params.error = error;
    ((bnet::Callback<Answer>*)callback->object)->params.operationId = result->operation;
    bnet::TemporaryPointer queued;
    queued.object = callback->object;
    queued.deleter = callback->deleter;
    callback->object = nullptr;
    callback->deleter = nullptr;
    CallbackQueue* queue;
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(&queue), &queued);
    return result;
}
