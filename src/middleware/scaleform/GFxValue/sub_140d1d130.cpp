// name: GRefCountBase::`scalar deleting destructor'_140d1d130  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
// sub_140d1d130: runs sub_140cf3100 on the object, then dispatches on flag bits 0 and 2 (vtable +0x60 or sub_141177a80(obj,16)); returns the object.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d1d130_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1d130_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d1d130(Opaque_140d1d130_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
