#include "global_names.h"
// name: bnet_std::Functional::Callable_Base::`scalar deleting destructor'_141409cb0  // src: GUESS (confidence: medium) (sets the vtable 141b10480 and by the flag frees 0x18 bytes)
// Scalar deleting dtor: set vptr; if (flags & 1) free(this, 0x18); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b10480[];
extern "C" void* sub_141409cb0(void* p, char f) {
    *(void**)p = bnet_CustomData_Value_vftable;
    if (f & 1) ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x18);
    return p;
}
