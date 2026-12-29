// name: bnet::Dispatcher::PostMoved  // src: GUESS (confidence: low) (moves its parameter on to the next function)
// Passes an owned pointer on; the parameter is passed by value and gone afterwards.
#include "bnet_containers.h"

struct Dispatcher;
extern "C" void bnet_TaskList_AddTask(Dispatcher* self, bnet::OwnedPointer* task);  // 141382d60

extern "C" void sub_141388510(Dispatcher* self, bnet::OwnedPointer* task) {
    bnet::OwnedPointer moved = *task;
    task->object = nullptr;
    task->deleter = nullptr;
    bnet_TaskList_AddTask(self, &moved);
    task->Reset();
}
