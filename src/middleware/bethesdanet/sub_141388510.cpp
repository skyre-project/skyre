// name: bnet::Dispatcher::PostMoved  // src: GUESS (confidence: low) (moves its parameter on to the next function)
// Passes an owned pointer on; the parameter is passed by value and gone afterwards.
#include "bnet_containers.h"

struct Dispatcher;
extern "C" void sub_141382d60(Dispatcher* self, bnet::OwnedPointer* task);

extern "C" void sub_141388510(Dispatcher* self, bnet::OwnedPointer* task) {
    bnet::OwnedPointer moved = *task;
    task->object = nullptr;
    task->deleter = nullptr;
    sub_141382d60(self, &moved);
    task->Reset();
}
