#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_141462fe0  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees the object)
// sub_141462fe0: scalar deleting dtor thunk, sets vtable and conditionally frees (flag bit 0).
extern "C" char DAT_141b1d820[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" void** sub_141462fe0(void** a1, char a2) {
    *a1 = bnet_std_Functional_IsReceiveComplete_Base_vftable;
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x10);
    return a1;
}
