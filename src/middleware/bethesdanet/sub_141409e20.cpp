#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_141409e20  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees the object)
// sub_141409e20: scalar deleting-dtor shape; sets vtable to 0x141b10480, frees 0x10 bytes if flags&1, returns this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b10480[];

extern "C" void** sub_141409e20(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = bnet_CustomData_Value_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
