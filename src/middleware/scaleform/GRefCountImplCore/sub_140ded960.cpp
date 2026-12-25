// name: GRefCountBaseStatImpl::`scalar deleting destructor'  // src: GUESS (confidence: high) (a class with nothing but a reference count; the library has one for every statistics id)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void* sub_140ded960(void* self, unsigned flags) {
    GRefCountImplCore_dtor_f3100(self);  // ~GRefCountImplCore
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
