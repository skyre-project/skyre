// name: bnet::CallbackOperation::Update  // src: GUESS (confidence: medium) (works on the first part, then hands over the callback when the operation is over)
// Works on the first part of the operation. When the callback is ready, it goes to the queue of the game's thread; without a queue it
// is called here.
#include "bnet_b_callback_queue.h"
#include "bnet_b_operation.h"
#include "bnet_callback.h"

struct Callback {
    struct Vtbl {
        void* Destroy;                                         // 00
        void (*Call)(Callback* self);                          // 08
        unsigned long long (*GetOperationId)(Callback* self);  // 10
    };
    const Vtbl* vtbl;
};
struct CallbackOperation {
    char operation[0x140];              // 000  a bnet::Operation
    unsigned long long operationId;     // 140
    Callback* callback;                 // 148
    void* unk150;                       // 150
    bnet::CallbackQueues* queues;       // 158
};
static_assert(offsetof(CallbackOperation, operationId) == 0x140 && offsetof(CallbackOperation, queues) == 0x158, "CallbackOperation layout");
extern "C" void bnet_DeleteObject_09e30(void* callback);  // 141309e30: deletes it

extern "C" void sub_14130aa20(CallbackOperation* self) {
    bnet::UpdateFirstChild((bnet::Operation*)self->operation);
    if (!self->callback)
        return;
    self->operationId = self->callback->vtbl->GetOperationId(self->callback);
    bnet::TemporaryPointer callback;
    callback.object = self->callback;
    self->callback = nullptr;
    callback.deleter = bnet_DeleteObject_09e30;
    if (self->queues) {
        bnet::Add(self->queues, &callback);
    } else {
        Callback* own = (Callback*)callback.object;
        own->vtbl->Call(own);
    }
}
