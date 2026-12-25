// bnet_library_task.h -- how calls of the client library start a task: the caller gets the task's operation, the library's queue
// gets the task itself (a std::unique_ptr with the task's deleter, by value). Retail has the same steps in sub_14147bb00 and
// sub_14147b200. src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_containers.h"

namespace bnet_task {

struct Queue;
struct QueueVtbl {
    void (*Push)(Queue* self, bnet::OwnedPointer* task);  // 00  takes the std::unique_ptr by value
};
struct Queue {
    const QueueVtbl* vtbl;  // 00
};

// the operation that the caller of the library gets; only passed on
struct Operation;

}  // namespace bnet_task

extern "C" bnet_task::Operation* bnet_AsyncOperationProxy_ctor_ed4b0(bnet_task::Operation* self, void* state);  // 1412ed4b0: an operation from a task's state

namespace bnet_task {

// Task has the state of its operation as its member `operation`.
template <class Task> __forceinline void Hand(Operation* result, Task* task, void (*deleter)(void*), Queue* queue) {
    bnet_AsyncOperationProxy_ctor_ed4b0(result, task ? (void*)&task->operation : nullptr);
    bnet::OwnedPointer owner = {task, deleter};
    queue->vtbl->Push(queue, &owner);
}

}  // namespace bnet_task
