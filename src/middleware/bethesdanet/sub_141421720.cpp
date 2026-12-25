// name: RequestOperation::Update  // src: GUESS (confidence: medium) (works on the first child; when both are over, gives the finished request to the game's callbacks)
// Works on an operation that has one child. When everything is over, its callback gets the error and goes into the queues of those that are
// to be called.
#include "bnet_b_callback_queue.h"
#include "bnet_b_operation_children.h"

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
};
struct Callback {
    const CallbackVtbl* vtbl;           // 00
    char unk08[0x80];                   // 08
    long long error;                    // 88
};
static_assert(offsetof(Callback, error) == 0x88, "Callback layout");
struct RequestOperation;
struct RequestOperationVtbl : bnet::OperationVtbl {
    ChildCounter* (*GetCounter)(RequestOperation* self);  // 40  operations of this one that are not in the list
};
struct RequestOperation : bnet::Operation {
    char unk050[0x90];                  // 050
    char lock[8];                       // 0E0  a reader-writer lock
    char unk0E8[0xB0];                  // 0E8
    long long result;                   // 198  the error that the request ended with
    void* unk1A0[3];                    // 1A0
    bnet::CallbackQueues* queues;       // 1B8
    bnet::OwnedPointer callback;        // 1C0
};
static_assert(offsetof(RequestOperation, lock) == 0xE0, "RequestOperation layout");
static_assert(offsetof(RequestOperation, result) == 0x198, "RequestOperation layout");
static_assert(offsetof(RequestOperation, callback) == 0x1C0, "RequestOperation layout");

static __forceinline void UpdateParts(RequestOperation* self) {
    {
        bnet::WriteLock locked(self->lock);
        bnet_TaskList_TakeNewTasks_Thunk(self);
    }
    const bnet::OwnedPointer* first = self->children.IsInline() ? self->children.inlineItems : self->children.first;
    if (self->children.size != 0) {
        bnet::Operation* child = (bnet::Operation*)first->object;
        bnet::UpdateChild(child);
        if (child->error)
            self->vtbl->SetError(self, child->error);
    }
    self->vtbl->Advance(self);
}

static __forceinline bool HasChildren(RequestOperation* self) {
    ChildCounter* counter = ((const RequestOperationVtbl*)self->vtbl)->GetCounter(self);
    const size_t size = self->children.size;
    return size + counter->vtbl->GetCount(counter) != 0;
}

extern "C" void sub_141421720(RequestOperation* self) {
    UpdateParts(self);
    if (!self->isFinished || HasChildren(self) || !self->callback.object)
        return;

    const long long error = self->error;
    if (self->error)
        ((Callback*)self->callback.object)->error = error;
    self->result = error;
    bnet::OwnedPointer callback = self->callback;
    self->callback = {};
    if (self->queues)
        bnet::Add(self->queues, &callback);
    else
        ((Callback*)callback.object)->vtbl->Call((Callback*)callback.object);
    if (callback.deleter)
        callback.deleter(callback.object);
}
