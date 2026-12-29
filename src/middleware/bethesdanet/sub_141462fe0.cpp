#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_141462fe0  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees the object)
// sub_141462fe0: scalar deleting dtor thunk, sets vtable and conditionally frees (flag bit 0).
extern "C" char DAT_141b1d820[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" void** sub_141462fe0(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = bnet_std_Functional_IsReceiveComplete_Base_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
