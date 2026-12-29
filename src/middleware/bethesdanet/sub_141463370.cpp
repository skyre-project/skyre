#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_8_141463370  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees 8 bytes)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b1d820[];

// Scalar deleting dtor: set vtable, free this (size 8) if flags&1, return this.
extern "C" void* sub_141463370(void* a1, char a2) {
    *(char**)a1 = bnet_std_Functional_IsReceiveComplete_Base_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8u);
    return a1;
}
