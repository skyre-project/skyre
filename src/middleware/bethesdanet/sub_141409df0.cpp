#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_141409df0  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees the object)
// sub_141409df0: scalar deleting dtor (sets vptr to DAT_141b10480; if (flags&1) free(this,0x10); returns this)
extern "C" char DAT_141b10480[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141409df0(void** a1, char a2) {
    *a1 = bnet_CustomData_Value_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
