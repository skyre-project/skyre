// name: GASValue::`scalar deleting destructor'  // src: GUESS (confidence: high) (destroys a value of 0x20 bytes with ~GASValue, then frees it by the flags)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GASValue_dtor(void* value);  // 140d0be30: ~GASValue

extern "C" void* sub_140d1d7e0(void* self, unsigned flags) {
    GASValue_dtor(self);
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
