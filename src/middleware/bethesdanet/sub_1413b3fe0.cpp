// name: RequestOperation::Update  // src: GUESS (confidence: medium) (works on the first child; when both are over, gives the finished request to the game's callbacks)
// Works on an operation that has one child. When everything is over, its callback goes into the queues of those that are to be called.
#include "bnet_b_callback_queue.h"
#include "bnet_b_operation.h"

struct ChildCounter;
struct ChildCounterVtbl {
    void* slots00[5];                        // 00
    size_t (*GetCount)(ChildCounter* self);  // 28
};
struct ChildCounter {
    const ChildCounterVtbl* vtbl;  // 00
};
struct Callback;
struct CallbackVtbl {
    void* Destroy;                      // 00
    void (*Call)(Callback* self);       // 08
    void* (*GetId)(Callback* self);     // 10
};
struct Callback {
    const CallbackVtbl* vtbl;  // 00
};
struct RequestOperation;
struct RequestOperationVtbl : bnet::OperationVtbl {
    ChildCounter* (*GetCounter)(RequestOperation* self);  // 40  operations of this one that are not in the list
};
struct RequestOperation : bnet::Operation {
    char unk050[0xF0];                  // 050
    void* callbackId;                   // 140
    Callback* callback;                 // 148
    void* unk150;                       // 150
    bnet::CallbackQueues* queues;       // 158
};
static_assert(offsetof(RequestOperation, callback) == 0x148, "RequestOperation layout");

extern "C" void bnet_DeleteObject_09e30(void* callback);  // 141309e30: deletes a callback

static __forceinline bool HasChildren(RequestOperation* self) {
    ChildCounter* counter = ((const RequestOperationVtbl*)self->vtbl)->GetCounter(self);
    const size_t size = self->children.size;
    return size + counter->vtbl->GetCount(counter) != 0;
}

extern "C" void sub_1413b3fe0(RequestOperation* self) {
    bnet::UpdateFirstChild(self);
    if (HasChildren(self) || !self->callback)
        return;
    self->callbackId = self->callback->vtbl->GetId(self->callback);
    bnet::OwnedPointer callback = {self->callback, bnet_DeleteObject_09e30};
    self->callback = nullptr;
    if (self->queues)
        bnet::Add(self->queues, &callback);
    else
        ((Callback*)callback.object)->vtbl->Call((Callback*)callback.object);
    if (callback.deleter)
        callback.deleter(callback.object);
}
