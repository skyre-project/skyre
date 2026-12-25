// name: GFxGenericCharacter::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the class's vtable)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GFxCharacter_dtor(void* self);  // 140d30880

extern "C" void* sub_140d31050(void* self, unsigned flags) {
    GFxCharacter_dtor(self);  // ~GFxCharacter
    gfx::FinishDelete(self, flags, 0xA0);
    return self;
}
