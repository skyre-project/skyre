// name: GRendererEventHandler::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a3bc78; the mesh cache limit's is 141a3bc88)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "types/GVClass_141a3bc78.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a3bc78[];

extern "C" GVClass_141a3bc78* sub_140df17d0(GVClass_141a3bc78* self, unsigned flags) {
    *(const void**)self = GRendererEventHandler_vftable;
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
