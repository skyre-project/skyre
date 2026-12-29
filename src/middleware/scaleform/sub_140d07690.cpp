// name: GFxResourceKey::KeyInterface::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable 141a279a8 and frees 8 bytes with bit 0 of the flags)
// Sets vtable at +0; if (flags & 1) calls sub_1415a743c(this, 8) (delete); returns this.
#include "types/GVClass_141a279a8.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a279a8[];

extern "C" void** sub_140d07690(GVClass_141a279a8* self /* src: EXE (the objects of vtable 141a279a8 this stores) */, char flags) {
    self->__vftable = vftable_GString_InitStruct;
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)((void**)self, 8);
    return (void**)self;
}
