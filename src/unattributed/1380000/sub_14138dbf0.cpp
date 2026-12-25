// name: bnet::TaskQueue::Add_14138dbf0  // src: GUESS (confidence: medium) (makes the caller's view of an operation and gives the operation to the queue)
// Puts an operation into a queue, which takes it over. The caller gets a proxy to follow it with.
#include "bnet_containers.h"

namespace {
struct Queue {
    void (*const* vtbl)(Queue* self, bnet::OwnedPointer* operation);  // slot 0 takes the operation over
};
constexpr size_t kAsyncOffset = 0x18;
}
struct Operation;  // the caller's view

extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void* result, void* async);  // 1412ed4b0: the constructor

extern "C" Operation* sub_14138dbf0(Queue* self, Operation* result, bnet::OwnedPointer* operation) {
    bnet_AsyncOperationProxy_ctor_ed4b0(result, operation->object ? (char*)operation->object + kAsyncOffset : nullptr);
    bnet::OwnedPointer handed = *operation;
    operation->object = nullptr;
    operation->deleter = nullptr;
    (*self->vtbl)(self, &handed);
    return result;
}
