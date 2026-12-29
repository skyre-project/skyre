#include "global_names.h"
// name: bnet_std::Functional::Callable_Base::`scalar deleting destructor'_141409c80  // src: GUESS (confidence: medium) (sets the vtable 141b10480 and by the flag frees 0x18 bytes)
// sub_141409c80: scalar deleting dtor (vptr store; if (flags&1) free(this, 0x18); return this)
extern "C" char DAT_141b10480[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_141409c80(void** a1, char a2) {
    *a1 = bnet_CustomData_Value_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)(a1, 0x18);
    return a1;
}
