#include "global_names.h"
// name: bnet::AsyncTask::`scalar deleting destructor'_1413826f0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afd3e0: destroys the object and by the flag frees it; class from vtable of the task base class)
// sub_1413826f0: scalar deleting dtor for vtbl DAT_141afd3e0 (size 0x18); frees this if (a2&1), returns this
extern "C" char DAT_141afd3e0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413826f0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = bnet_Job_vftable;
    if (flags & 1) ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
