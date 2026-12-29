// name: GASAsBroadcaster_LocalInvokeCallback::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a346b0 and frees 0x10 bytes with bit 0 of the flags)
// sub_140db8db0: scalar deleting-dtor body; sets vtable, frees with size 0x10 when (flags & 1).
#include "types/GVClass_141a346b0.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a346b0[];

extern "C" void** sub_140db8db0(GVClass_141a346b0* self /* src: EXE (the objects of vtable 141a346b0 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASAsBroadcaster_InvokeCallback_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return (void**)self;
}
