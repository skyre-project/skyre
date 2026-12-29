// name: GASMouse_IListener::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the base vtable 141a35b90 and frees 8 bytes with bit 0 of the flags)
// sub_140dc0210: vtable store + conditional sized delete (size 8) of object; returns this.
#include "types/GVClass_141a35b90.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a35b90[];

extern "C" void** sub_140dc0210(GVClass_141a35b90* self /* src: EXE (the objects of vtable 141a35b90 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = DAT_141a35b90;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8u);
    return (void**)self;
}
