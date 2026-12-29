#include "global_names.h"
// name: bnet_std::Functional::Callable_Base::`scalar deleting destructor'_141409c50  // src: GUESS (confidence: medium) (sets the vtable 141b10480 and by the flag frees 0x18 bytes)
// sub_141409c50: scalar deleting dtor for a 0x18-byte object (sets vptr, optional sized free)
extern "C" char DAT_141b10480[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141409c50(void** self, char flags) {
    *self = bnet_CustomData_Value_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x18u);
    return self;
}
