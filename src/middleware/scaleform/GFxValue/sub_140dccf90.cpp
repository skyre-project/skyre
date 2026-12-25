// name: GASSharedObject::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 2 of the class's vtable)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GASSharedObject_dtor(void* self);  // 140dccc40

extern "C" void* sub_140dccf90(void* self, unsigned flags) {
    GASSharedObject_dtor(self);  // ~GASSharedObject
    gfx::FinishDelete(self, flags, 0x78);
    return self;
}
