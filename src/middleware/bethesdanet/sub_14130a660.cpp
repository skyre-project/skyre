#include "global_names.h"
// name: bnet::RefCounted::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets vtable at [this]; if (flags & 1) releases via sub_1415a743c; returns this)
// sub_14130a660: sets vtable at [this]; if (flags & 1) releases via sub_1415a743c; returns this.
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141ae87c0[];

extern "C" void** sub_14130a660(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = bnet_impl_RefCount_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
