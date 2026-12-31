// name: GFxResource::`scalar deleting destructor'_140d5b350  // src: SCALEFORM_SDK (slot 0 of GFxResource's vtable 141a2b938 in the GFx 3.3.94 library)
// Scalar deleting dtor: set vtable; if (flags&1) free via MM vfunc+0x60 or sized delete (flags&4).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2b938.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d5b350(GVClass_141a2b938* self /* src: EXE (the objects of vtable 141a2b938 this stores) */, unsigned flags /* src: GUESS (medium) */) {
    self->__vftable = GFxResource_vftable;
    gfx::FinishDelete(self, flags, 0x18);
    return self;
}
