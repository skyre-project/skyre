// name: GVClass_141ab9490::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141ab9490, a class whose name is not known)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "types/GVClass_141ab9490.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141ab9490[];

extern "C" GVClass_141ab9490* sub_1411a3ef0(GVClass_141ab9490* self, unsigned flags) {
    *(const void**)self = GRenderTarget_vftable;
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
