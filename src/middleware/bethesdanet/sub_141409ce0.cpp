#include "global_names.h"
// name: bnet_std::Functional::Callable_Base::`scalar deleting destructor'_141409ce0  // src: GUESS (confidence: medium) (sets the vtable 141b10480 and by the flag frees 0x18 bytes)
// Scalar deleting destructor: set vtable, optionally release object (size 0x18) via sub_1415a743c.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b10480[];

extern "C" void* sub_141409ce0(void* a1, char a2) {
    *(void**)a1 = bnet_CustomData_Value_vftable;
    if (a2 & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x18);
    return a1;
}
