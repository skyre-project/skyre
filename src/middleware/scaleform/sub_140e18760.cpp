// name: GFxFontDataCompactedSwf::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 18 of the class's vtable)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void* sub_140e18760(void* self, unsigned flags) {
    GRefCountImplCore_dtor_f3100(self);  // ~GRefCountImplCore
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
