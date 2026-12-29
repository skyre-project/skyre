// name: GASMouseCtorFunction::LocalInvokeCallback::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a346b0 and frees 0x28 bytes with bit 0 of the flags)
// sub_140dc0240: scalar deleting destructor for a 0x28-byte object (vtable store, conditional free with size 0x28)
#include "types/GVClass_141a346b0.h"
#include "global_names.h"
extern "C" char DAT_141a346b0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140dc0240(GVClass_141a346b0* self /* src: EXE (the objects of vtable 141a346b0 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GASAsBroadcaster_InvokeCallback_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x28u);
    return self;
}
