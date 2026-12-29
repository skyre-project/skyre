// name: GFxResource::`scalar deleting destructor'  // src: GUESS (confidence: high) (sets the vtable of that class, 141a2b938)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "types/GVClass_141a2b938.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a2b938[];

extern "C" GVClass_141a2b938* sub_140d5b520(GVClass_141a2b938* self, unsigned flags) {
    *(const void**)self = GFxResource_vftable;
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
