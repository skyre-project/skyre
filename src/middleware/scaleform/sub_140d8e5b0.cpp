// name: GRefCountBase<GFxState,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of GRefCountImplCore; 71 of 71 other sourced functions in this slot have the name)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void* sub_140d8e5b0(void* self, unsigned flags) {
    GRefCountImplCore_dtor_f3100(self);  // ~GRefCountImplCore
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
