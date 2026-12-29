// name: GASAsBroadcaster_InvokeCallback::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a346b0 and frees 8 bytes with bit 0 of the flags)
// sub_140db8d80: vtable-set scalar deleting dtor (if (flags&1) free(this, 8); return this)
#include "types/GVClass_141a346b0.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a346b0[];

extern "C" void* sub_140db8d80(GVClass_141a346b0* self /* src: EXE (the objects of vtable 141a346b0 this stores) */, char flags) {
    self->__vftable = GASAsBroadcaster_InvokeCallback_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
