// name: GFxMeshCacheLimit::`scalar deleting destructor'  // src: GUESS (confidence: high) (sets the vtable of that class, 141a3bc78)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "types/GVClass_141a3bc78.h"
#include "gfx_object.h"

extern "C" char DAT_141a3bc78[];

extern "C" GVClass_141a3bc78* sub_140e6e290(GVClass_141a3bc78* self, unsigned flags) {
    *(const void**)self = DAT_141a3bc78;
    gfx::FinishDelete(self, flags, 0x28);
    return self;
}
