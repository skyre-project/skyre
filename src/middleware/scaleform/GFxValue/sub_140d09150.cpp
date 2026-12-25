// name: GASStringManager::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a27a60, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GASStringManager_dtor(void* self);  // 140d08c20

extern "C" void* sub_140d09150(void* self, unsigned flags) {
    GASStringManager_dtor(self);  // ~GASStringManager
    gfx::FinishDelete(self, flags, 0x58);
    return self;
}
