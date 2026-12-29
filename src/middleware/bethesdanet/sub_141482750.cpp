#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_141482750  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees the object)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b1d820[];

// Scalar deleting destructor: set vtable, conditionally free (size 0x10).
extern "C" void* sub_141482750(void* a1, char a2) {
    *(void**)a1 = bnet_std_Functional_IsReceiveComplete_Base_vftable;
    if (a2 & 1)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
