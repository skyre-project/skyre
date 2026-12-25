// name: Operation::SetError  // src: GUESS (confidence: medium) (keeps the first error, ends the operation and gives the error to the callback and to all children)
// Ends an operation with an error, unless it already has one. Its children get the same error.
#include "bnet_b_operation.h"

struct Callback {
    char unk00[0x88];                   // 00
    long long error;                    // 88
};
struct DownloadOperation : bnet::Operation {
    char unk050[0x90];                  // 050
    char lock[0xD8];                    // 0E0  a reader-writer lock and more
    Callback* callback;                 // 1B8
};
static_assert(sizeof(bnet::Operation) == 0x50, "Operation layout");
static_assert(offsetof(DownloadOperation, lock) == 0xE0, "DownloadOperation layout");
static_assert(offsetof(DownloadOperation, callback) == 0x1B8, "DownloadOperation layout");

extern "C" void sub_14147af90(DownloadOperation* self, long long error) {
    if (self->error)
        return;
    if (_InterlockedCompareExchange64(&self->error, error, 0) == 0)
        bnet::Finish(self);
    self->callback->error = error;

    bnet::WriteLock lock(self->lock);
    auto& children = self->children;
    bnet::OwnedPointer* child = children.IsInline() ? children.inlineItems : children.first;
    for (bnet::OwnedPointer* last = child + children.size; child != last; ++child) {
        bnet::Operation* part = (bnet::Operation*)child->object;
        part->vtbl->SetError(part, error);
    }
}
