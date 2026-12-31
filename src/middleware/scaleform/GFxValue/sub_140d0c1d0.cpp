// name: GASRefCountBase::`scalar deleting destructor'_140d0c1d0  // src: GUESS (confidence: medium) (sets the base vtable 141a27c18 and by the flags frees the object)
// Deleting destructor thunk: set vtable, dispatch free via global vtable slot 0x60 or sized free (0x20).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a27c18.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a27c18[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d0c1d0(GVClass_141a27c18* self /* src: EXE (the objects of vtable 141a27c18 this stores) */, unsigned flags /* src: GUESS (medium) */) {
    self->__vftable = GRefCountBaseGC_323_vftable;
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
