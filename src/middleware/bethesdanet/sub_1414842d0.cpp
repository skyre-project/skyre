// name: Operation::Update  // src: GUESS (confidence: medium) (works on all children; when the operation and they are over, hands the callback over to the queue)
// Works on an operation that consists of others. When everything is over, the callback goes into the queue of those that are to be called.
#include "bnet_b_operation_children.h"

struct ChildCounter;
struct ChildCounterVtbl {
    void* slots00[5];                        // 00
    size_t (*GetCount)(ChildCounter* self);  // 28
};
struct ChildCounter {
    const ChildCounterVtbl* vtbl;  // 00
};
struct NetworkOperation;
struct NetworkOperationVtbl : bnet::OperationVtbl {
    ChildCounter* (*GetCounter)(NetworkOperation* self);  // 40  operations of this one that are not in the list
};
struct NetworkOperation : bnet::Operation {
    char unk0050[0x90];                 // 0050
    char lock[8];                       // 00E0  a reader-writer lock
    char unk00E8[0xB0];                 // 00E8
    long long result;                   // 0198  the error that the callback gets
    char unk01A0[0x1098];               // 01A0
    void* queue;                        // 1238
    bnet::OwnedPointer callback;        // 1240
    volatile bool isClosed;             // 1250
};
static_assert(offsetof(NetworkOperation, lock) == 0xE0, "NetworkOperation layout");
static_assert(offsetof(NetworkOperation, callback) == 0x1240, "NetworkOperation layout");

static __forceinline bool HasChildren(NetworkOperation* self) {
    ChildCounter* counter = ((const NetworkOperationVtbl*)self->vtbl)->GetCounter(self);
    const size_t size = self->children.size;
    return size + counter->vtbl->GetCount(counter) != 0;
}

extern "C" void sub_1414842d0(NetworkOperation* self) noexcept {
    bnet::UpdateAllChildren(self, self->lock);
    if (!self->isFinished || HasChildren(self))
        return;
    if (!self->isClosed || !self->callback.object)
        return;
    self->result = self->error;
    bnet::HandOver(&self->queue, &self->callback);
}
