// name: GASObjectInterface::`scalar deleting destructor'  // src: GUESS (confidence: high) (sets the vtable of that class, 141a27c18)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "types/GVClass_141a27c18.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a27c18[];

extern "C" GVClass_141a27c18* sub_140d11c10(GVClass_141a27c18* self, unsigned flags) {
    *(const void**)self = GRefCountBaseGC_323_vftable;
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
