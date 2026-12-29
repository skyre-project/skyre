// name: GFormatter::`scalar deleting destructor'_140d70900  // src: GUESS (confidence: medium) (sets the base vtable 141a2cf50 and frees the object with bit 0 of the flags)
// Scalar deleting destructor: set vtable at +0; if (flags & 1) call dealloc helper; return this.
#include <windows.h>
#include "types/GVClass_141a2cf50.h"
#include "global_names.h"

extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141a2cf50[];

extern "C" void* sub_140d70900(GVClass_141a2cf50* a1 /* src: EXE (the objects of vtable 141a2cf50 this stores) */, char a2) {
    a1->__vftable = GFmtResource_vftable;
    if ((a2 & 1) != 0)
        operator_delete_sized((void**)a1, 0x8);
    return a1;
}
