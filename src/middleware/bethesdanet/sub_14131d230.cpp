// name: bnet::DeleteTask_14131d230  // src: GUESS (confidence: medium) (runs the destructor bnet::Task::~Task and frees the object)
// sub_14131d230: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Task_dtor_b3a60(void* self);

extern "C" void sub_14131d230(void* self) {
    if (self) {
        bnet_Task_dtor_b3a60(self);
        bnet::Free(self);
    }
}
