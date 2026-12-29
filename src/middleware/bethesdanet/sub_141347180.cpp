#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_8_141347180  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees 8 bytes)
// sub_141347180: scalar deleting dtor body: set vtable, if (flags&1) free(this, 8), return this
extern "C" char DAT_141af1a50[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141347180(void** self, char flags) {
    *self = bnet_impl_IPool_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
