#include "global_names.h"
// name: bnet::Task::~Task_1413868a0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_1413868a0: vtable-store ctor thunk; stores vptr at *a1, then forwards to sub_1413875b0(a1)
extern "C" char DAT_141afdf70[];
extern "C" long long sub_1413875b0(void* self);

extern "C" long long sub_1413868a0(void* self /* src: GUESS (medium) */) {
    try {
        *(void**)self = bnet_UserTimers_Base_vftable;
        return sub_1413875b0(self);
    } catch (...) {
        throw;
    }
}
