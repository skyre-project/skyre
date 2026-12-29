#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_141462fb0  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees the object)
// sub_141462fb0: scalar deleting dtor, sets vtable, conditionally frees 0x10-byte object
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b1d820[];

extern "C" void** sub_141462fb0(void** self, char flags) {
    *self = bnet_std_Functional_IsReceiveComplete_Base_vftable;
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(self, 0x10);
    return self;
}
