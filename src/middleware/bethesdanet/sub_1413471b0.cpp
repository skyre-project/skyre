#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_8_1413471b0  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees 8 bytes)
// sub_1413471b0: scalar deleting dtor thunk; set vtable, free this (size 8) if flag bit0 set, return this
extern "C" char DAT_141af1a68[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413471b0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = bnet_IHttpConnectionProvider_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
