// name: Operation::Update  // src: GUESS (confidence: medium) (works on the first child; when the result is there, hands the callback over to the queue)
// Works on an operation that consists of others. When its result is there, the callback goes into the queue of those that are to be called.
#include "bnet_b_operation.h"

struct CallbackOperation : bnet::Operation {
    char unk050[0xF0];                  // 050
    long long result;                   // 140  the error that the callback gets
    bool hasResult;                     // 148
    char unk149[0x1F];                  // 149
    bnet::OwnedPointer callback;        // 168
    void* queue;                        // 178  a double queue
};
static_assert(offsetof(CallbackOperation, result) == 0x140, "CallbackOperation layout");
static_assert(offsetof(CallbackOperation, queue) == 0x178, "CallbackOperation layout");

extern "C" void bnet_JobQueueSet_Push_dd9e0(void** queue, bnet::OwnedPointer* callback);  // 1412dd9e0: puts the callback into the queue

extern "C" void sub_141466070(CallbackOperation* self) noexcept {
    bnet::UpdateFirstChild(self);
    if (!self->hasResult || !self->callback.object)
        return;
    self->result = self->error;
    bnet::OwnedPointer callback = self->callback;
    self->callback = {};
    bnet_JobQueueSet_Push_dd9e0(&self->queue, &callback);
    if (callback.deleter)
        callback.deleter(callback.object);
}
