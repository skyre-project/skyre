// name: GRefCountBase::`scalar deleting destructor'_140d1d010  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d1d010_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1d010_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

// Calls init on this; if (flags&1) then either vcall[0x60] on global (no 0x4) or sub_141177a80(this,0x10); returns this.
extern "C" void** sub_140d1d010(Opaque_140d1d010_a1** self, unsigned flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
