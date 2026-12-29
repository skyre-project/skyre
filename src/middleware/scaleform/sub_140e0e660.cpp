#include "global_names.h"
// name: GFxRemoveObject::`scalar deleting destructor'_140e0e660  // src: GUESS (confidence: medium) (sets the base vtable 141a28d18 and frees the object with bit 0 of the flags)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a28d18[];
extern "C" void** sub_140e0e660(void** a1, char a2);

extern "C" void** sub_140e0e660(void** a1, char a2) {
    *a1 = GASExecuteTag_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10u);
    return a1;
}
