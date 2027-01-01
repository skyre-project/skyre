// name: bnet::DeleteTask_14138bed0  // src: GUESS (confidence: medium) (runs the destructor bnet::Task::~Task and frees the object)
// sub_14138bed0: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Task_dtor_21ed0(void* self);

extern "C" void sub_14138bed0(void* self) {
    if (self) {
        bnet_Task_dtor_21ed0(self);
        bnet::Free(self);
    }
}
