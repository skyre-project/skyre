// name: GFxLogBase<GFxStream>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a2daa0 and frees the object with bit 0 of the flags)
#include <windows.h>
#include "types/GVClass_141a2daa0.h"
#include "global_names.h"

extern "C" char DAT_141a2daa0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d77fb0(GVClass_141a2daa0* self /* src: EXE (the objects of vtable 141a2daa0 this stores) */, char flags) {
    self->__vftable = GFxLogBase_GFxStream_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
