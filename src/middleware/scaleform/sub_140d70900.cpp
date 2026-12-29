// name: GFormatter::`scalar deleting destructor'_140d70900  // src: GUESS (confidence: medium) (sets the base vtable 141a2cf50 and frees the object with bit 0 of the flags)
// Scalar deleting destructor: set vtable at +0; if (flags & 1) call dealloc helper; return this.
#include <windows.h>
#include "types/GVClass_141a2cf50.h"
#include "global_names.h"

extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141a2cf50[];

extern "C" void* sub_140d70900(GVClass_141a2cf50* self /* src: EXE (the objects of vtable 141a2cf50 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GFmtResource_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x8);
    return self;
}
