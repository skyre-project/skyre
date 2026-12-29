#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_8_1414633a0  // src: GUESS (confidence: medium) (sets the vtable 141b1cc40 and by the flag frees 8 bytes)
// Scalar deleting destructor: set vtable, conditionally free self (size 8), return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b1cc40[];

extern "C" void* sub_1414633a0(void** a1, char a2) {
    *a1 = bnet_AsyncOperationHost_Base_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8u);
    return a1;
}
