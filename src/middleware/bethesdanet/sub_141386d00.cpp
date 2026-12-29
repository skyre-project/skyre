#include "global_names.h"
// name: bnet::Task::`scalar deleting destructor'_141386d00  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x20 bytes)
// sub_141386d00: scalar deleting destructor (vtable set, base dtor, optional free of 0x20-byte object)
extern "C" char DAT_141afdf70[];
extern "C" void sub_1413875b0(void*);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386d00(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        *(void**)self = bnet_UserTimers_Base_vftable;
        sub_1413875b0(self);
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x20);
    } catch (...) {
        throw;
    }
    return self;
}
