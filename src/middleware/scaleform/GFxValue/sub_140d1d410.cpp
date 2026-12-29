// name: GASExecuteTag::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable 141a28d18 and frees 8 bytes with bit 0 of the flags)
// Sets vtable to off_141A28D18; if (flags & 1) calls sub_1415a743c(this, 8) (scalar deleting dtor); returns this.
#include "types/GVClass_141a28d18.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a28d18[];

extern "C" void* sub_140d1d410(GVClass_141a28d18* self /* src: EXE (the objects of vtable 141a28d18 this stores) */, char flags) {
    self->__vftable = GASExecuteTag_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
