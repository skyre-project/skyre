// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the vtables of these classes: releases the captured shared pointer, then frees)
// Destroys a callable whose lambda captured a shared pointer, and frees it if flag 1 is set. The class has no RTTI.
#include "bnet_callable.h"

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

extern "C" bnet::SharedCallable* sub_141392360(bnet::SharedCallable* self, unsigned char flags) {
    if (msvc::RefCount* count = self->captured.count)
        count->Release();
    if (flags & 1)
        operator_delete_sized(self, sizeof(bnet::SharedCallable));
    return self;
}
